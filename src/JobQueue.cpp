#include "JobQueue.h"
using namespace std;

void JobQueue::push(const Job& job) {
    unique_lock<mutex> lock(mutex_);
    queue_.push(job);
    cv_.notify_one();
}

Job JobQueue::pop() {
    unique_lock<mutex> lock(mutex_);
    cv_.wait(lock, [this]{ return !queue_.empty(); });
    Job job = queue_.top();
    queue_.pop();
    return job;
}

bool JobQueue::empty() {
    unique_lock<mutex> lock(mutex_);
    return queue_.empty();
}
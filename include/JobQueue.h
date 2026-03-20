#pragma once
#include <queue>
#include <mutex>
#include <condition_variable>
#include "Job.h"
using namespace std;

class JobQueue {
public:
    void push(const Job& job);
    Job pop();
    bool empty();

private:
    priority_queue<Job> queue_;
    mutex mutex_;
    condition_variable cv_;
};
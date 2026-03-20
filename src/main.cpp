#include <iostream>
#include "JobQueue.h"
using namespace std;

int main() {
    JobQueue queue;

    queue.push({1, 5, "low priority job"});
    queue.push({2, 20, "high priority job"});
    queue.push({3, 10, "medium priority job"});

    while (!queue.empty()) {
        Job j = queue.pop();
        std::cout << "Processing job " << j.id
                  << " (priority " << j.priority
                  << "): " << j.payload << "\n";
    }

    return 0;
}
#pragma once
#include <string>
using namespace std;

struct Job {
    int id;
    int priority;
    string payload;

    bool operator<(const Job& other) const {
        return priority < other.priority;
    }
};
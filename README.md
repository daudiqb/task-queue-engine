# Task Queue Engine

A concurrent task queue server written in C++.

Supports priority scheduling, a multi-threaded worker pool, TCP socket job submission, and write-ahead logging for crash recovery.

## Status
Under active development.

## Tech
- C++17
- POSIX threads (std::thread, std::mutex)
- TCP sockets
- Write-ahead logging

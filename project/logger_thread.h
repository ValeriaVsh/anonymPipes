#pragma once

#include <Windows.h>
#include <thread>
#include <atomic>
#include "pipe_handler.h"
#include "logger.h"

class LoggerThread {
public:
    LoggerThread(PipeHandler* pipeHandler, std::unique_ptr<Logger> logger);
    ~LoggerThread();

    void Start();
    void Stop();
    void Join();

    void ResetLogger(std::unique_ptr<Logger> logger);

private:
    void Run();

    PipeHandler* pipeHandler;

    std::mutex loggerMutex;
    std::unique_ptr<Logger> logger;
    std::thread thread;
    std::atomic<bool> running;
};

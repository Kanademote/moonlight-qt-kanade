#pragma once

#include <atomic>

// Set before any connection starts; shared across translation units in the process.
inline std::atomic<int> rustDeskLoopbackPortValue { 0 };

inline int rustDeskLoopbackPort()
{
    return rustDeskLoopbackPortValue.load(std::memory_order_acquire);
}

inline void setRustDeskLoopbackPort(int port)
{
    rustDeskLoopbackPortValue.store(port, std::memory_order_release);
}

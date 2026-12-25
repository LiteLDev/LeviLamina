#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct LevelChunkAndSubChunkLoggingData {
public:
    // LevelChunkAndSubChunkLoggingData inner types declare
    // clang-format off
    struct CollatedLogEntry;
    struct LogEntry;
    // clang-format on

    // LevelChunkAndSubChunkLoggingData inner types define
    struct CollatedLogEntry {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::chrono::duration<float, ::std::ratio<1, 1>> mElapsedTime;
        ::std::string                                      mClientOrServer;
        ::std::string                                      mType;
        ::std::string                                      mMessage;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        CollatedLogEntry(
            ::std::chrono::duration<float, ::std::ratio<1, 1>>,
            ::std::string,
            ::std::string,
            ::std::string
        );
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        CollatedLogEntry();
        // NOLINTEND
    };

    struct LogEntry {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::chrono::steady_clock::time_point mTimePoint;
        ::std::string                           mLogEntry;
        bool                                    mIsClientSide;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        LogEntry(char const*, bool);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        LogEntry();
        // NOLINTEND
    };
};

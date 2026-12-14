#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IMinecraftEventing;
// clang-format on

class LevelChunkPerformanceTelemetry {
public:
    // member variables
    // NOLINTBEGIN
    ::IMinecraftEventing&   mEventing;
    uint const              mServerTickRange;
    bool const              mIsClientSide;
    uint64                  mPerformanceTelemetryTimer;
    ::std::function<void()> mTelemetryPeriodicCallback;
    bool                    mPerformanceTelemetryFired;
    bool                    mShouldTick;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LevelChunkPerformanceTelemetry(uint, ::IMinecraftEventing&, bool const);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LevelChunkPerformanceTelemetry& operator=(LevelChunkPerformanceTelemetry const&);
    LevelChunkPerformanceTelemetry();
    // NOLINTEND
};

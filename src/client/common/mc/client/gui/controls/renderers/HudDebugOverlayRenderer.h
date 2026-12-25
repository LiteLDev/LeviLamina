#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/options/DebugHudOptions.h"
#include "mc/deps/core/threading/BackgroundWorker.h"
#include "mc/deps/minecraft_renderer/renderer/MaterialPtr.h"

class HudDebugOverlayRenderer {
public:
    // HudDebugOverlayRenderer inner types declare
    // clang-format off
    struct SpinLockMetrics;
    struct SpinLockStats;
    struct TaskStatsSnapshot;
    struct TaskStats;
    struct WorkerStatsSnapshot;
    struct WorkerStats;
    // clang-format on

    // HudDebugOverlayRenderer inner types define
    struct SpinLockMetrics {
    public:
        // member variables
        // NOLINTBEGIN
        uint64 contention;
        uint64 contentionBlocked;
        uint64 blockedTicks;
        uint64 blockedTicksMax;
        uint64 yields;
        uint64 lockCount;
        uint64 lockTicks;
        uint64 lockTicksMax;
        // NOLINTEND
    };

    struct SpinLockStats {
    public:
        // member variables
        // NOLINTBEGIN
        ::HudDebugOverlayRenderer::SpinLockMetrics last;
        ::HudDebugOverlayRenderer::SpinLockMetrics curr;
        // NOLINTEND
    };

    struct TaskStatsSnapshot {
    public:
        // member variables
        // NOLINTBEGIN
        uint64 count;
        uint64 maxCount;
        // NOLINTEND
    };

    struct TaskStats {
    public:
        // member variables
        // NOLINTBEGIN
        ::HudDebugOverlayRenderer::TaskStatsSnapshot last;
        ::HudDebugOverlayRenderer::TaskStatsSnapshot curr;
        // NOLINTEND
    };

    struct WorkerStatsSnapshot {
    public:
        // member variables
        // NOLINTBEGIN
        uint64 queued;
        uint64 reQueued;
        uint64 processed;
        uint64 noops;
        uint64 maxQueued;
        uint64 sorts;
        uint64 waits;
        // NOLINTEND
    };

    struct WorkerStats {
    public:
        // member variables
        // NOLINTBEGIN
        ::HudDebugOverlayRenderer::WorkerStatsSnapshot last;
        ::HudDebugOverlayRenderer::WorkerStatsSnapshot curr;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::mce::MaterialPtr                                                                mDebugDepthArrayTextureMaterial;
    ::std::unordered_map<::BackgroundWorker*, ::HudDebugOverlayRenderer::WorkerStats> mWorkerStats;
    ::std::unordered_map<::BackgroundWorker*, ::HudDebugOverlayRenderer::WorkerStats> mCurrentWorkerStats;
    ::HudDebugOverlayRenderer::TaskStats                                              mTaskStats;
    ::HudDebugOverlayRenderer::SpinLockStats                                          mSpinLockStats;
    ::std::chrono::steady_clock::time_point                                           mLastUpdateTime;
    ::std::optional<::DebugHudOptions>                                                mLastDebugHudOption;
    ::std::optional<::std::chrono::steady_clock::time_point>                          mDebugHudOptionEndTime;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI HudDebugOverlayRenderer();
#endif

    MCNAPI ~HudDebugOverlayRenderer();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    HudDebugOverlayRenderer() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

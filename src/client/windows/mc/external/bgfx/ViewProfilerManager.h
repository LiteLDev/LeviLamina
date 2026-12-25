#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace bgfx { struct Frame; }
namespace bgfx { struct ProfilerEvents; }
namespace bgfx::d3d12 { struct CommandListD3D12; }
namespace bgfx::d3d12 { struct TimerQueryD3D12; }
// clang-format on

namespace bgfx {

template <typename T0>
struct ViewProfilerManager {};

template <>
struct ViewProfilerManager<::bgfx::d3d12::TimerQueryD3D12> {
public:
    // ViewProfilerManager<bgfx::d3d12::TimerQueryD3D12> inner types declare
    // clang-format off
    struct ViewProfiler;
    // clang-format on

    // ViewProfilerManager<bgfx::d3d12::TimerQueryD3D12> inner types define
    using CommandBuffer = ::bgfx::d3d12::CommandListD3D12;

    using TimerQuery = ::bgfx::d3d12::TimerQueryD3D12;

    struct ViewProfiler {
    public:
        // member variables
        // NOLINTBEGIN
        ::bgfx::d3d12::TimerQueryD3D12& m_gpuTimer;
        int64                           m_cpuTimeBegin;
        int64                           m_cpuTimeElapsed;
        uint                            m_queryIdx;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit ViewProfiler(::bgfx::d3d12::TimerQueryD3D12&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ViewProfiler& operator=(ViewProfiler const&);
        ViewProfiler();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::array<char[256], 256>  m_viewNameTable;
    ::ll::UntypedStorage<8, 8200> m_viewProfilers;
    ::std::atomic<ushort>         m_maxViewIndex;
    ::bgfx::Frame*                m_frame;
    bool                          m_enabled;
    ::bgfx::ProfilerEvents&       m_profilerEvents;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void init(::bgfx::d3d12::TimerQueryD3D12& gpuTimer, bool enabled);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ViewProfilerManager(::bgfx::ProfilerEvents&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewProfilerManager& operator=(ViewProfilerManager const&);
    ViewProfilerManager();
    // NOLINTEND
};

} // namespace bgfx

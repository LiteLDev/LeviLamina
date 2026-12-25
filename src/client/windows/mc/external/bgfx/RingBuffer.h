#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/bgfx/StagingBufferD3D12.h"

// auto generated forward declare list
// clang-format off
namespace bgfx { template <typename T0, int T1, int T2> class FencedDynamicRingBuffer; }
namespace bgfx::d3d12 { template <int T0> struct RingBufferAllocator; }
// clang-format on

namespace bgfx {

template <typename T0, typename T1, typename T2, typename T3>
class RingBuffer {
public:
    // RingBuffer inner types declare
    // clang-format off
    struct Location;
    class RingBufferResourceAllocator;
    // clang-format on

    // RingBuffer inner types define
    using RingBufferImpl = ::bgfx::FencedDynamicRingBuffer<
        typename ::bgfx::RingBuffer<::bgfx::d3d12::StagingBufferD3D12, uint64, void*, T3>::RingBufferResourceAllocator,
        2,
        0>;

    struct Location {
    public:
        // member variables
        // NOLINTBEGIN
        uint                              m_offset;
        uint                              m_size;
        ::bgfx::d3d12::StagingBufferD3D12 m_buffer;
        uint64                            m_gpuAddr;
        void*                             m_cpuAddr;
        // NOLINTEND
    };

    class RingBufferResourceAllocator {
    public:
        // RingBufferResourceAllocator inner types declare
        // clang-format off
        class Buffer;
        // clang-format on

        // RingBufferResourceAllocator inner types define
        using BufferEntry = typename ::bgfx::RingBuffer<::bgfx::d3d12::StagingBufferD3D12, uint64, void*, T3>::Location;

        using BufferPtr =
            ::std::shared_ptr<typename ::bgfx::RingBuffer<::bgfx::d3d12::StagingBufferD3D12, uint64, void*, T3>::
                                  RingBufferResourceAllocator::Buffer>;

        using Ptr = typename ::bgfx::RingBuffer<::bgfx::d3d12::StagingBufferD3D12, uint64, void*, T3>::
            RingBufferResourceAllocator&;

        class Buffer {
        public:
            // member variables
            // NOLINTBEGIN
            ::bgfx::d3d12::StagingBufferD3D12 m_buffer;
            // NOLINTEND

        public:
            // special member functions without symbols
            // NOLINTBEGIN
            explicit Buffer(::bgfx::d3d12::StagingBufferD3D12);
            // NOLINTEND

        public:
            // prevent constructor by default
            // NOLINTBEGIN
            Buffer();
            // NOLINTEND
        };

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        RingBufferResourceAllocator() = default;
        // NOLINTEND

    public:
        // static functions
        // NOLINTBEGIN
        MCNAPI static void release(
            ::std::shared_ptr<typename ::bgfx::RingBuffer<::bgfx::d3d12::StagingBufferD3D12, uint64, void*, T3>::
                                  RingBufferResourceAllocator::Buffer> _buffer,
            uint64                                                     _lastUsedFence
        );
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    typename ::bgfx::RingBuffer<::bgfx::d3d12::StagingBufferD3D12, uint64, void*, T3>::RingBufferResourceAllocator
                                 m_ringsAllocator;
    ::ll::UntypedStorage<8, 104> m_rings;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit RingBuffer(uint64);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RingBuffer();
    // NOLINTEND
};

} // namespace bgfx

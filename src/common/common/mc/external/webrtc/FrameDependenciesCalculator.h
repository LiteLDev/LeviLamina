#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/absl/InlinedVector.h"
#include "mc/external/webrtc/ArrayView.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { struct CodecBufferUsage; }
// clang-format on

namespace webrtc {

class FrameDependenciesCalculator {
public:
    // FrameDependenciesCalculator inner types declare
    // clang-format off
    struct BufferUsage;
    // clang-format on

    // FrameDependenciesCalculator inner types define
    struct BufferUsage {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 16> mUnke53ed4;
        ::ll::UntypedStorage<8, 40> mUnk5efa65;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        BufferUsage& operator=(BufferUsage const&);
        BufferUsage();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 232> mUnk94fcc5;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~FrameDependenciesCalculator();

    MCNAPI ::absl::InlinedVector<int64, 5, ::std::allocator<int64>>
    FromBuffersUsage(int64 frame_id, ::webrtc::ArrayView<::webrtc::CodecBufferUsage const> buffers_usage);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FrameDependenciesCalculator() = default;

    FrameDependenciesCalculator(::webrtc::FrameDependenciesCalculator const&) = default;

    ::webrtc::FrameDependenciesCalculator& operator=(::webrtc::FrameDependenciesCalculator const&) = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc

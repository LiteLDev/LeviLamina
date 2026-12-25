#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
// clang-format on

namespace webrtc {

template <typename T0>
class FunctionView {};

template <>
class FunctionView<void(::webrtc::ArrayView<uchar const>)> {
public:
    // FunctionView<void(webrtc::ArrayView<uint8_t const, -4711>)> inner types declare
    // clang-format off
    union VoidUnion;
    // clang-format on

    // FunctionView<void(webrtc::ArrayView<uint8_t const, -4711>)> inner types define
    union VoidUnion {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnkc3deee;
        ::ll::UntypedStorage<8, 8> mUnkc909e3;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk2e1110;
    ::ll::UntypedStorage<8, 8> mUnk9b1095;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FunctionView() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    FunctionView& operator=(FunctionView const&);
#endif
    // NOLINTEND
};

} // namespace webrtc

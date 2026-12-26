#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc::webrtc_function_impl { union VoidUnion; }
// clang-format on

namespace webrtc {

class UntypedFunction {
public:
    // UntypedFunction inner types declare
    // clang-format off
    struct FunctionPointerUntypedFunctionArgs;
    struct NontrivialUntypedFunctionArgs;
    // clang-format on

    // UntypedFunction inner types define
#if !defined(LL_PLAT_A)
    enum : uint64 {
        KInlineStorageSize = 32,
    };
#endif

    struct FunctionPointerUntypedFunctionArgs {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk9d6db5;
        ::ll::UntypedStorage<8, 8> mUnk207fc2;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        FunctionPointerUntypedFunctionArgs& operator=(FunctionPointerUntypedFunctionArgs const&);
        FunctionPointerUntypedFunctionArgs();
#endif
        // NOLINTEND
    };

    struct NontrivialUntypedFunctionArgs {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnke220ec;
        ::ll::UntypedStorage<8, 8> mUnk5a11a4;
        ::ll::UntypedStorage<8, 8> mUnkc04000;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        NontrivialUntypedFunctionArgs& operator=(NontrivialUntypedFunctionArgs const&);
        NontrivialUntypedFunctionArgs();
#endif
        // NOLINTEND
    };

    template <uint64 T0>
    struct TrivialUntypedFunctionArgs {};

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 32> mUnkfb6c90;
    ::ll::UntypedStorage<8, 8>                     mUnkfa7cce;
    ::ll::UntypedStorage<8, 8>                     mUnk2327ce;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    UntypedFunction() = default;

    UntypedFunction(::webrtc::UntypedFunction const&) = default;

    UntypedFunction(::webrtc::UntypedFunction&&) = default;

    explicit UntypedFunction(::std::nullptr_t);

    UntypedFunction(
        ::webrtc::webrtc_function_impl::VoidUnion,
        void (*)(),
        void (*)(::webrtc::webrtc_function_impl::VoidUnion*)
    );

    ~UntypedFunction() = default;

    ::webrtc::UntypedFunction& operator=(::webrtc::UntypedFunction const&) = default;

    ::webrtc::UntypedFunction& operator=(::webrtc::UntypedFunction&&) = default;
    // NOLINTEND
};

} // namespace webrtc

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class UntypedFunction; }
namespace webrtc { template <typename T0> class FunctionView; }
// clang-format on

namespace webrtc::callback_list_impl {

class CallbackListReceivers {
public:
    // CallbackListReceivers inner types declare
    // clang-format off
    struct Callback;
    // clang-format on

    // CallbackListReceivers inner types define
    struct Callback {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8>                     mUnkba1869;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 48> mUnk7b9f71;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~Callback();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Callback& operator=(Callback const&);
        Callback();
        Callback(Callback const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk94e585;
    ::ll::UntypedStorage<1, 1>  mUnkc29813;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI CallbackListReceivers();

    MCNAPI ~CallbackListReceivers();

    MCNAPI void Foreach(::webrtc::FunctionView<void(::webrtc::UntypedFunction&)> fv);

    MCNAPI void RemoveReceivers(void const* removal_tag);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallbackListReceivers(::webrtc::callback_list_impl::CallbackListReceivers const&) = default;

    CallbackListReceivers(::webrtc::callback_list_impl::CallbackListReceivers&&) = default;

    ::webrtc::callback_list_impl::CallbackListReceivers&
    operator=(::webrtc::callback_list_impl::CallbackListReceivers const&) = default;

    ::webrtc::callback_list_impl::CallbackListReceivers&
    operator=(::webrtc::callback_list_impl::CallbackListReceivers&&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc::callback_list_impl

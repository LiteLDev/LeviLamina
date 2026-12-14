#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class CallbackTokenCancelState;
// clang-format on

class CallbackToken {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkcd5c52;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI CallbackToken();

    MCNAPI explicit CallbackToken(::std::weak_ptr<::CallbackTokenCancelState> cancelState);

    MCNAPI ~CallbackToken();

    MCNAPI void cancelCallback();

    MCNAPI ::CallbackToken& operator=(::CallbackToken&& rhs);

    MCNAPI void release();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CallbackToken() = default;
#endif

    CallbackToken(::CallbackToken const&) = default;

    CallbackToken(::CallbackToken&&) = default;

#if !defined(LL_PLAT_A)
    explicit CallbackToken(::std::weak_ptr<::CallbackTokenCancelState> cancelState);

    ~CallbackToken() = default;
#endif

    ::CallbackToken& operator=(::CallbackToken const&) = default;

#if !defined(LL_PLAT_A)
    ::CallbackToken& operator=(::CallbackToken&& rhs) = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::std::weak_ptr<::CallbackTokenCancelState> cancelState);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

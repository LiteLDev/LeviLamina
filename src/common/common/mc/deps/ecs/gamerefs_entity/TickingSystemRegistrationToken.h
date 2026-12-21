#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ITickingSystem;
// clang-format on

struct TickingSystemRegistrationToken {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::ITickingSystem> mToken;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~TickingSystemRegistrationToken();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit TickingSystemRegistrationToken(::std::shared_ptr<::ITickingSystem>);

    TickingSystemRegistrationToken(::TickingSystemRegistrationToken const&) = default;

    TickingSystemRegistrationToken(::TickingSystemRegistrationToken&&) = default;

    ::TickingSystemRegistrationToken& operator=(::TickingSystemRegistrationToken const&) = default;

    ::TickingSystemRegistrationToken& operator=(::TickingSystemRegistrationToken&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TickingSystemRegistrationToken();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

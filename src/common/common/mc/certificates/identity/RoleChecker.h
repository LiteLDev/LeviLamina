#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/certificates/identity/edu/Role.h"

class RoleChecker {
public:
    // RoleChecker inner types define
    using OnRoleAcquired = ::std::function<void(::edu::Role, ::std::string const&, ::std::string const&)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(336, 240)> mUnk30288d;
    ::ll::UntypedStorage<8, 16>                      mUnk26e2c5;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RoleChecker();

#if defined(LL_PLAT_A)
    MCNAPI ~RoleChecker();
#endif

    MCNAPI void checkRole(
        ::std::string const&                                                           jsonCredentials,
        ::std::function<void(::edu::Role, ::std::string const&, ::std::string const&)> callback
    );

#if defined(LL_PLAT_A)
    MCNAPI bool lookupInProgress() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ~RoleChecker() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RoleChecker& operator=(RoleChecker const&);
#endif

#if defined(LL_PLAT_A)
    RoleChecker& operator=(RoleChecker const&);
    RoleChecker(RoleChecker const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

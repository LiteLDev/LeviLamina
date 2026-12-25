#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/certificates/identity/edu/Role.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class IActiveDirectoryIdentityTelemetry;
#endif
// clang-format on

class ADPopupTelemetryEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mStage;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void tryFireSignInEvent(
        ::IActiveDirectoryIdentityTelemetry& eventing,
        ::edu::Role                          role,
        ::std::string const&                 tenantType
    ) const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI ~ADPopupTelemetryEvent();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

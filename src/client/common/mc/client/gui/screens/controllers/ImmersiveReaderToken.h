#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/certificates/identity/edu/CredentialsObserver.h"
#include "mc/deps/certificates/WebToken.h"

// auto generated forward declare list
// clang-format off
namespace edu::auth { struct CredsLost; }
namespace edu::auth { template <typename T0> struct GenericCredentialsEvent; }
// clang-format on

class ImmersiveReaderToken : public ::edu::auth::CredentialsObserver {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mRawTokenString;
    ::std::string mSubDomain;
    ::WebToken    mToken;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ImmersiveReaderToken() /*override*/;

    virtual void onNotify(::edu::auth::GenericCredentialsEvent<::edu::auth::CredsLost> const& state) /*override*/;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $onNotify(::edu::auth::GenericCredentialsEvent<::edu::auth::CredsLost> const& state);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

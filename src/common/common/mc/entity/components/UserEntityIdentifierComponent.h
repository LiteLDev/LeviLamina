#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/certificates/identity/PlayerAuthenticationInfo.h"
#include "mc/certificates/identity/PlayerAuthenticationType.h"
#include "mc/common/SubClientId.h"
#include "mc/network/NetworkIdentifier.h"
#include "mc/platform/UUID.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
// clang-format on

class UserEntityIdentifierComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::NetworkIdentifier        mNetworkId;
    ::SubClientId              mClientSubId;
    ::mce::UUID                mClientUUID;
    ::PlayerAuthenticationType mAuthenticationType;
    ::PlayerAuthenticationInfo mTrustedPlayerInfo;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI UserEntityIdentifierComponent(
        ::NetworkIdentifier const&        networkId,
        ::SubClientId                     clientSubId,
        ::mce::UUID                       clientUUID,
        ::PlayerAuthenticationType        authType,
        ::PlayerAuthenticationInfo const& trustedInfo
    );

    MCNAPI ::PlayerAuthenticationType getAuthenticationType() const;

    MCNAPI ::mce::UUID getClientUUID() const;
#endif

    MCNAPI ::std::string getIdentityName() const;

    MCNAPI ::std::string getMessUserId() const;

    MCNAPI ::std::string getPlayFabId() const;

#if defined(LL_PLAT_A)
    MCNAPI ::SubClientId getSubClientId() const;
#endif

    MCNAPI ::std::string getTenantId() const;

    MCNAPI ::std::string getXuid() const;

#if defined(LL_PLAT_A)
    MCNAPI bool isLoggedIntoXboxLive() const;

    MCNAPI bool isPrimaryClient() const;

    MCNAPI ::UserEntityIdentifierComponent& operator=(::UserEntityIdentifierComponent&& other);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    UserEntityIdentifierComponent(
        ::NetworkIdentifier const&        networkId,
        ::SubClientId                     clientSubId,
        ::mce::UUID                       clientUUID,
        ::PlayerAuthenticationType        authType,
        ::PlayerAuthenticationInfo const& trustedInfo
    );
#endif

    UserEntityIdentifierComponent(::UserEntityIdentifierComponent&&) = default;

    ~UserEntityIdentifierComponent() = default;

#if !defined(LL_PLAT_A)
    ::UserEntityIdentifierComponent& operator=(::UserEntityIdentifierComponent&& other) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    UserEntityIdentifierComponent& operator=(UserEntityIdentifierComponent const&);
    UserEntityIdentifierComponent();
    UserEntityIdentifierComponent(UserEntityIdentifierComponent const&);
#endif

#if defined(LL_PLAT_A)
    UserEntityIdentifierComponent& operator=(UserEntityIdentifierComponent const&);
    UserEntityIdentifierComponent();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::UserEntityIdentifierComponent const* tryGetFromEntity(::EntityContext const& entity);
#endif

    LL_PLATVAL_CA(MCNAPI, MCAPI) static ::UserEntityIdentifierComponent* tryGetFromEntity(::EntityContext& entity);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::NetworkIdentifier const&        networkId,
        ::SubClientId                     clientSubId,
        ::mce::UUID                       clientUUID,
        ::PlayerAuthenticationType        authType,
        ::PlayerAuthenticationInfo const& trustedInfo
    );
#endif
    // NOLINTEND
};

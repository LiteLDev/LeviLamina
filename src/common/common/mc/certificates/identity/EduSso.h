#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/certificates/identity/Enum.h"
#include "mc/certificates/identity/IEduSsoStrategy.h"
#include "mc/certificates/identity/SsoPromptMode.h"
#include "mc/deps/identity/edu_common/EduResourceType.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0, typename T1> class Result; }
namespace Identity { class IEduAuth; }
namespace Identity { struct AuthError; }
namespace Identity { struct AuthToken; }
namespace Identity { struct ISettingStorageStrategy; }
namespace Json { class Value; }
struct AccessTokenInfo;
// clang-format on

namespace Identity::Strategies {

class EduSso : public ::Identity::IEduSsoStrategy {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkc2a2c4;
    ::ll::UntypedStorage<8, 16> mUnke6c4da;
    ::ll::UntypedStorage<8, 8>  mUnk8ed0de;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Json::Value clientConfig(::Json::Value const& loginResponse) const /*override*/;

    virtual ::Identity::_TokenRefreshState::Enum refreshToken(
        ::Identity::IEduAuth&                                                                  auth,
        ::AccessTokenInfo const&                                                               info,
        int64                                                                                  currentTime,
        ::Identity::EduResourceType                                                            eduIdentityResource,
        ::std::function<void(::Bedrock::Result<::Identity::AuthToken, ::Identity::AuthError>)> callback,
        ::std::function<void()>                                                                refreshingToken
    ) /*override*/;

    virtual void onRefreshedToken(bool failed, ::Identity::EduResourceType eduIdentityResource) /*override*/;

    virtual ::Identity::SsoPromptMode signIn(
        ::Identity::IEduAuth&   auth,
        int64                   currentTime,
        ::std::function<void()> showingDialogBoxCallback,
        ::std::function<void(::std::optional<::Bedrock::Result<::Identity::AuthToken, ::Identity::AuthError>>)> callback
    ) /*override*/;

    virtual void signInSuccess(::std::string const& userHint) /*override*/;

    virtual void demoSignInSuccess() /*override*/;

    virtual void resetAuthentication(::Identity::IEduAuth& auth, bool resetUIState) /*override*/;

    virtual bool isDemoConversion() const /*override*/;

    virtual void signInGraph(
        ::Identity::IEduAuth& auth,
        ::std::string const&  userHint,
        ::std::function<void(::std::optional<::Bedrock::Result<::Identity::AuthToken, ::Identity::AuthError>>)> callback
    ) /*override*/;

    virtual void signInSharePoint(
        ::Identity::IEduAuth& auth,
        ::std::string const&  userId,
        ::std::string const&  spoResource,
        ::std::function<void(::std::optional<::Bedrock::Result<::Identity::AuthToken, ::Identity::AuthError>>)>&&
            callback
    ) /*override*/;

#if !defined(LL_PLAT_S)
    virtual ~EduSso() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit EduSso(::Identity::ISettingStorageStrategy& settings);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit EduSso(::Identity::ISettingStorageStrategy& settings);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EduSso& operator=(EduSso const&);
    EduSso();
    EduSso(EduSso const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Identity::ISettingStorageStrategy& settings);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ::Json::Value $clientConfig(::Json::Value const& loginResponse) const;

    MCNAPI ::Identity::_TokenRefreshState::Enum $refreshToken(
        ::Identity::IEduAuth&                                                                  auth,
        ::AccessTokenInfo const&                                                               info,
        int64                                                                                  currentTime,
        ::Identity::EduResourceType                                                            eduIdentityResource,
        ::std::function<void(::Bedrock::Result<::Identity::AuthToken, ::Identity::AuthError>)> callback,
        ::std::function<void()>                                                                refreshingToken
    );

    MCNAPI void $onRefreshedToken(bool failed, ::Identity::EduResourceType eduIdentityResource);

    MCNAPI ::Identity::SsoPromptMode $signIn(
        ::Identity::IEduAuth&   auth,
        int64                   currentTime,
        ::std::function<void()> showingDialogBoxCallback,
        ::std::function<void(::std::optional<::Bedrock::Result<::Identity::AuthToken, ::Identity::AuthError>>)> callback
    );

    MCNAPI void $signInSuccess(::std::string const& userHint);

    MCNAPI void $demoSignInSuccess();

    MCNAPI void $resetAuthentication(::Identity::IEduAuth& auth, bool resetUIState);

    MCNAPI bool $isDemoConversion() const;

    MCNAPI void $signInGraph(
        ::Identity::IEduAuth& auth,
        ::std::string const&  userHint,
        ::std::function<void(::std::optional<::Bedrock::Result<::Identity::AuthToken, ::Identity::AuthError>>)> callback
    );

    MCNAPI void $signInSharePoint(
        ::Identity::IEduAuth& auth,
        ::std::string const&  userId,
        ::std::string const&  spoResource,
        ::std::function<void(::std::optional<::Bedrock::Result<::Identity::AuthToken, ::Identity::AuthError>>)>&&
            callback
    );
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace Identity::Strategies

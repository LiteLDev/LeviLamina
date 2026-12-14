#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/certificates/identity/LastClickedSource.h"
#include "mc/certificates/identity/edu/Role.h"
#include "mc/deps/code_builder/CodeBuilderPerformance.h"
#endif
#include "mc/deps/core/minecraft/threading/EnableQueueForMainThread.h"
#if defined(LL_PLAT_S)
#include "mc/deps/core/threading/EnableQueueForThread.h"
#endif
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#if !defined(LL_PLAT_S)
#include "mc/deps/identity/edu_common/ActiveDirectoryAuthenticationState.h"
#endif
#include "mc/options/EducationServicesEnvironment.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class ADPopupTelemetryEvent;
class ActiveDirectoryPopup;
#endif
class IActiveDirectoryIdentityTelemetry;
class IEduSystems;
class ResponseVerifier;
#if !defined(LL_PLAT_S)
namespace Bedrock { template <typename T0, typename T1> class Result; }
#endif
namespace Identity { class IEduAuth; }
namespace Identity { class IEduSsoStrategy; }
namespace Identity { struct ActiveDirectoryIdentityParameters; }
#if !defined(LL_PLAT_S)
namespace Identity { struct AuthError; }
namespace Identity { struct AuthToken; }
#endif
namespace Identity { struct EduAuthParameters; }
namespace Identity { struct ISettingStorageStrategy; }
namespace Identity { struct ServiceResponse; }
#if !defined(LL_PLAT_S)
namespace Identity { struct SignOutResult; }
namespace WebServices::EduSignin { struct SigninResponse; }
#endif
#if defined(LL_PLAT_A)
namespace edu::auth { struct CredentialsObserver; }
#endif
#if !defined(LL_PLAT_S)
struct AccessTokenInfo;
#endif
#if defined(LL_PLAT_A)
struct ServicePack;
#endif
// clang-format on

class ActiveDirectoryIdentity : public ::Bedrock::EnableNonOwnerReferences,
                                public ::Bedrock::Threading::EnableQueueForMainThread {
public:
    // ActiveDirectoryIdentity inner types define
    using EduAuthCreator = ::std::function<::std::unique_ptr<::Identity::IEduAuth>(::Identity::EduAuthParameters&&)>;

    using ErrorDetails = ::std::vector<::std::pair<::std::string, ::std::string>>;

    using ServiceResponse = ::Identity::ServiceResponse;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(1000, 768)> mUnk283bb9;
    ::ll::UntypedStorage<1, 1>                        mUnkde64e4;
    ::ll::UntypedStorage<1, 1>                        mUnk5e9462;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(120, 96)>   mUnkd6d71c;
    ::ll::UntypedStorage<8, 8>                        mUnk53261f;
    ::ll::UntypedStorage<8, 8>                        mUnkf4227c;
    ::ll::UntypedStorage<8, 8>                        mUnkd28bdc;
    ::ll::UntypedStorage<8, 8>                        mUnk3c9347;
    ::ll::UntypedStorage<8, 16>                       mUnk34793e;
    ::ll::UntypedStorage<8, 8>                        mUnka3e183;
    ::ll::UntypedStorage<8, 24>                       mUnk4fc6f8;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(88, 72)>    mUnk35471f;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 64)>    mUnk186659;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~ActiveDirectoryIdentity() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~ActiveDirectoryIdentity() /*override*/;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ActiveDirectoryIdentity(
        ::Bedrock::NotNullNonOwnerPtr<::IEduSystems>    eduSystems,
        ::Identity::ActiveDirectoryIdentityParameters&& parameters
    );

    MCNAPI void _authenticateDemoWithService();

    MCNAPI void _authenticateSignInWithService();

    MCNAPI void _handleAuthenticationResponse(::WebServices::EduSignin::SigninResponse& response);

    MCNAPI void _identityGained();

    MCNAPI void _identityLost();

    MCNAPI void _onError(
        ::std::string const&                                     error,
        ::ActiveDirectoryAuthenticationState                     newState,
        ::std::vector<::std::pair<::std::string, ::std::string>> details
    );

    MCNAPI void _onStatusChanged(::ActiveDirectoryAuthenticationState from, ::ActiveDirectoryAuthenticationState to);

    MCNAPI ::AccessTokenInfo _parseTokenInfo(::std::string const& tokenToParse) const;

    MCNAPI void _populateResponse(::WebServices::EduSignin::SigninResponse const& response);

    MCNAPI void _signInCanceled();

    MCNAPI void _updateData(
        ::std::optional<::Bedrock::Result<::Identity::AuthToken, ::Identity::AuthError>> result,
        bool                                                                             isRefresh
    );

    MCNAPI void _updateGraphData(
        ::std::optional<::Bedrock::Result<::Identity::AuthToken, ::Identity::AuthError>> result,
        bool                                                                             isRefresh
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void addObserver(::edu::auth::CredentialsObserver& observer);

    MCNAPI void authenticateSharePoint(
        ::std::string const& spoResource,
        ::std::function<void(::std::optional<::Bedrock::Result<::Identity::AuthToken, ::Identity::AuthError>>)>&&
            callback
    );

    MCNAPI void fireCodeBuilderLoadPerformanceEvent(::CodeBuilderPerformance::Stage stage) const;

    MCNAPI void fireEventADPopupEvent(::ADPopupTelemetryEvent const& popupEvent) const;

    MCNAPI ::std::string const& getAADIdentityToken() const;

    MCNAPI ::ActiveDirectoryAuthenticationState getAuthenticationState() const;

    MCNAPI void getDemo();

    MCNAPI ::std::shared_ptr<::Identity::IEduAuth> getEduAuth() const;

    MCNAPI ::std::string const& getEmail() const;

    MCNAPI ::std::string const& getEntraUserId() const;

    MCNAPI ::std::optional<::Identity::AuthToken> getGraphToken() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void getIdentity();
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::string const& getMessUserId() const;

    MCNAPI ::std::string const& getName() const;

    MCNAPI ::std::string const& getNickname() const;

    MCNAPI ::std::optional<::ActiveDirectoryPopup> const getPopup() const;

    MCNAPI ::edu::Role getRole() const;

    MCNAPI ::std::string const& getTenantId() const;

    MCNAPI ::std::string const& getTenantType() const;

    MCNAPI void initialPackRequest(::std::function<void(::std::vector<::ServicePack>)> packReturnCallback);

    MCNAPI bool isDemo() const;

    MCNAPI bool isEntitledToPlay() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void resetAuthenticationState();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setAuthenticationStateComplete();

    MCNAPI void setAuthenticationStateDemo();

    MCNAPI void setAuthenticationStateOfferPurchase();

    MCNAPI void setEulaAccepted();

    MCNAPI void setLastClickedSource(::LastClickedSource buttonName);

    MCNAPI void setPurchaseReceipt(::std::string const& receipt, ::std::function<void(bool)> const& callback);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void signOut(::std::function<void(::Identity::SignOutResult)> callback) const;

    MCNAPI void tick();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ActiveDirectoryIdentity(
        ::Bedrock::NonOwnerPointer<::IEduSystems>,
        ::std::optional<::EducationServicesEnvironment>,
        ::std::unique_ptr<::IActiveDirectoryIdentityTelemetry>&&,
        ::std::unique_ptr<::Identity::ISettingStorageStrategy>&&,
        ::std::unique_ptr<::Identity::IEduSsoStrategy>&&,
        ::std::function<::std::unique_ptr<::Identity::IEduAuth>(::Identity::EduAuthParameters&&)>,
        ::std::unique_ptr<::ResponseVerifier>,
        ::std::string
    );

#if defined(LL_PLAT_S)
    ActiveDirectoryIdentity(
        ::Bedrock::NotNullNonOwnerPtr<::IEduSystems>    eduSystems,
        ::Identity::ActiveDirectoryIdentityParameters&& parameters
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ActiveDirectoryIdentity& operator=(ActiveDirectoryIdentity const&);
    ActiveDirectoryIdentity();
    ActiveDirectoryIdentity(ActiveDirectoryIdentity const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::std::string const& getServiceEndpoint();
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string const& IS_VALID_FIELD();

    MCNAPI static ::std::string const& JWT_EXPIRATION_FIELD();

    MCNAPI static ::std::string const& JWT_REQUEST_ID_FIELD();

    MCNAPI static ::std::string const& PAYLOAD_FIELD();

    MCNAPI static ::std::string const& PUBLIC_KEY();

    MCNAPI static ::std::string const& REQUEST_ID_FIELD();

    MCNAPI static ::std::string const& RESPONSE_FIELD();
#endif

    MCNAPI static ::std::string& mCachedServiceEndpoint();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::IEduSystems>    eduSystems,
        ::Identity::ActiveDirectoryIdentityParameters&& parameters
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForEnableQueueForMainThread();
#endif
    // NOLINTEND
};

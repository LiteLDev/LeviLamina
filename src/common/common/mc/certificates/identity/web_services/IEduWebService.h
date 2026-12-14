#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Json { class Value; }
namespace WebServices::EduSignin { struct SigninError; }
namespace WebServices::EduSignin { struct SigninResponse; }
struct EduConfigData;
struct ServicePack;
// clang-format on

namespace WebServices {

struct IEduWebService {
public:
    // IEduWebService inner types define
    using ClientConfigParser = ::std::function<::std::optional<::EduConfigData>(::Json::Value&)>;

    using GetEduIdentityToken = ::std::function<::std::string const()>;

    using SigninCallback = ::std::function<
        void(::std::variant<::WebServices::EduSignin::SigninResponse, ::WebServices::EduSignin::SigninError>)>;

    using SigninCallbackResponse =
        ::std::variant<::WebServices::EduSignin::SigninResponse, ::WebServices::EduSignin::SigninError>;

#if !defined(LL_PLAT_A)
    using SigninResult =
        ::std::variant<::WebServices::EduSignin::SigninResponse, ::WebServices::EduSignin::SigninError>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~IEduWebService() = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~IEduWebService();
#endif

    virtual void setEula() = 0;

    virtual void setPurchaseReceipt(
        ::std::string const&               receipt,
        ::std::function<void(bool)> const& callback,
        ::std::string const&               messUserId
    ) = 0;

    virtual void setSkin(::std::string const& newSkin) = 0;

    virtual void signinForDemo(
        ::std::function<
            void(::std::variant<::WebServices::EduSignin::SigninResponse, ::WebServices::EduSignin::SigninError>)>
            callback
    ) = 0;

    virtual void signin(
        ::std::function<
            void(::std::variant<::WebServices::EduSignin::SigninResponse, ::WebServices::EduSignin::SigninError>)>
                             callback,
        ::std::string const& delegationKey
    ) = 0;

    virtual void sendInitialPackRequest(::std::function<void(::std::vector<::ServicePack>)> packReturnCallback) = 0;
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
#endif
    // NOLINTEND
};

} // namespace WebServices

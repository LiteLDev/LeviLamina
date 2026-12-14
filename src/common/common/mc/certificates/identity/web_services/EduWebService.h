#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/certificates/identity/web_services/IEduWebService.h"
#if !defined(LL_PLAT_S)
#include "mc/certificates/identity/web_services/SigninContext.h"
#endif
#include "mc/deps/core/minecraft/threading/EnableQueueForMainThread.h"
#if defined(LL_PLAT_S)
#include "mc/deps/core/threading/EnableQueueForThread.h"
#endif

// auto generated forward declare list
// clang-format off
class ResponseVerifier;
#if !defined(LL_PLAT_S)
namespace Bedrock::Http { class Request; }
namespace Bedrock::Http { class Response; }
#endif
namespace Json { class Value; }
namespace WebServices::EduSignin { struct SigninError; }
namespace WebServices::EduSignin { struct SigninResponse; }
struct EduConfigData;
struct ServicePack;
// clang-format on

namespace WebServices {

class EduWebService : public ::WebServices::IEduWebService, public ::Bedrock::Threading::EnableQueueForMainThread {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                                        mUnk270bc4;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkfed24d;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk6993a3;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                    mUnk185057;
    ::ll::UntypedStorage<8, 8>                                        mUnk7ea0c6;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~EduWebService() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~EduWebService() /*override*/;
#endif

    virtual void setEula() /*override*/;

    virtual void setPurchaseReceipt(
        ::std::string const&               receipt,
        ::std::function<void(bool)> const& callback,
        ::std::string const&               messUserId
    ) /*override*/;

    virtual void setSkin(::std::string const& newSkin) /*override*/;

    virtual void signinForDemo(
        ::std::function<
            void(::std::variant<::WebServices::EduSignin::SigninResponse, ::WebServices::EduSignin::SigninError>)>
            callback
    ) /*override*/;

    virtual void signin(
        ::std::function<
            void(::std::variant<::WebServices::EduSignin::SigninResponse, ::WebServices::EduSignin::SigninError>)>
                             callback,
        ::std::string const& delegationKey
    ) /*override*/;

    virtual void
    sendInitialPackRequest(::std::function<void(::std::vector<::ServicePack>)> packReturnCallback) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void _authenticateWithService(
        ::Bedrock::Http::Response response,
        ::std::function<
            void(::std::variant<::WebServices::EduSignin::SigninResponse, ::WebServices::EduSignin::SigninError>)>
                                     callback,
        ::WebServices::SigninContext context
    );

    MCNAPI ::Bedrock::Http::Request
    getRequest(::std::string_view url, ::std::string apiVersion, bool includeAuth, ::Json::Value&& body);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EduWebService(
        ::std::unique_ptr<::ResponseVerifier>,
        ::std::function<::std::string const()>,
        ::std::function<::std::optional<::EduConfigData>(::Json::Value&)>,
        ::std::string const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EduWebService& operator=(EduWebService const&);
    EduWebService();
    EduWebService(EduWebService const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $setEula();

    MCNAPI void $setPurchaseReceipt(
        ::std::string const&               receipt,
        ::std::function<void(bool)> const& callback,
        ::std::string const&               messUserId
    );

    MCNAPI void $setSkin(::std::string const& newSkin);

    MCNAPI void $signinForDemo(
        ::std::function<
            void(::std::variant<::WebServices::EduSignin::SigninResponse, ::WebServices::EduSignin::SigninError>)>
            callback
    );

    MCNAPI void $signin(
        ::std::function<
            void(::std::variant<::WebServices::EduSignin::SigninResponse, ::WebServices::EduSignin::SigninError>)>
                             callback,
        ::std::string const& delegationKey
    );

    MCNAPI void $sendInitialPackRequest(::std::function<void(::std::vector<::ServicePack>)> packReturnCallback);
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

} // namespace WebServices

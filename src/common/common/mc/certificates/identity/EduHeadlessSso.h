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

class EduHeadlessSso : public ::Identity::IEduSsoStrategy {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk67de5f;
    ::ll::UntypedStorage<8, 16> mUnkbb05bb;
    ::ll::UntypedStorage<8, 8>  mUnke19567;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Json::Value clientConfig(::Json::Value const&) const /*override*/;

    virtual ::Identity::_TokenRefreshState::Enum refreshToken(
        ::Identity::IEduAuth&,
        ::AccessTokenInfo const&,
        int64,
        ::Identity::EduResourceType,
        ::std::function<void(::Bedrock::Result<::Identity::AuthToken, ::Identity::AuthError>)>,
        ::std::function<void()>
    ) /*override*/;

    virtual void onRefreshedToken(bool, ::Identity::EduResourceType) /*override*/;

    virtual ::Identity::SsoPromptMode signIn(
        ::Identity::IEduAuth&,
        int64,
        ::std::function<void()>,
        ::std::function<void(::std::optional<::Bedrock::Result<::Identity::AuthToken, ::Identity::AuthError>>)>
    ) /*override*/;

    virtual void signInSuccess(::std::string const&) /*override*/;

    virtual void demoSignInSuccess() /*override*/;

    virtual void resetAuthentication(::Identity::IEduAuth&, bool) /*override*/;

    virtual bool isDemoConversion() const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit EduHeadlessSso(::Identity::ISettingStorageStrategy&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EduHeadlessSso& operator=(EduHeadlessSso const&);
    EduHeadlessSso();
    EduHeadlessSso(EduHeadlessSso const&);
    // NOLINTEND
};

} // namespace Identity::Strategies

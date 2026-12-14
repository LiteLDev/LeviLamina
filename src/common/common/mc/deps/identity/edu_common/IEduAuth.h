#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0, typename T1> class Result; }
#if defined(LL_PLAT_A)
namespace Bedrock::Threading { template <typename T0> class CachedAsync; }
#endif
namespace Identity { struct AuthArgs; }
namespace Identity { struct AuthError; }
namespace Identity { struct AuthToken; }
namespace Identity { struct EduAuthParameters; }
#if !defined(LL_PLAT_S)
namespace Identity { struct EduAuthTokenPair; }
#endif
namespace Identity { struct SignOutResult; }
// clang-format on

namespace Identity {

class IEduAuth : public ::Bedrock::EnableNonOwnerReferences {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk458c0d;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnk20102d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkf93f32;
    ::ll::UntypedStorage<8, 16>                    mUnk6f908d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(72, 64)> mUnkc72a8f;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~IEduAuth() /*override*/ = default;

    virtual void Authenticate(
        ::Identity::AuthArgs const&,
        ::std::function<void()>,
        ::std::function<void(::std::optional<::Bedrock::Result<::Identity::AuthToken, ::Identity::AuthError>>)>
    ) = 0;

    virtual void resetAuthenticationState() = 0;

    virtual void clearCookies() = 0;

    virtual void signOut(::std::string_view, ::std::function<void(::Identity::SignOutResult)>) = 0;

    virtual void authenticateSilently(
        ::std::string_view,
        ::std::string const&,
        ::std::function<void(::Bedrock::Result<::Identity::AuthToken, ::Identity::AuthError>)>
    ) = 0;

    virtual void authenticateSilentlyCredentialed();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::Threading::CachedAsync<::std::optional<::std::string>> getEduToken() const;

    MCNAPI ::Identity::EduAuthTokenPair getTokens() const;

    MCNAPI bool hasValidMessToken() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void resetEduToken();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setEduToken(::std::string const& eduToken);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void setTokens(::Identity::EduAuthTokenPair tokens);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit IEduAuth(::Identity::EduAuthParameters&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    IEduAuth& operator=(IEduAuth const&);
    IEduAuth();
    IEduAuth(IEduAuth const&);
    // NOLINTEND
};

} // namespace Identity

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
namespace Json { class Value; }
#endif
// clang-format on

namespace Identity {

struct ISettingStorageStrategy {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ~ISettingStorageStrategy() = default;

    virtual ::Json::Value clientConfig() const = 0;

    virtual bool hasDemoSignedInEver() const = 0;

    virtual void hasDemoSignedInEver(bool value) const = 0;

    virtual bool hasSignedInEver() const = 0;

    virtual void hasSignedInEver(bool value) const = 0;

    virtual int64 maxSignInExpiration() const = 0;

    virtual int64 maxGraphExpiration() const = 0;

    virtual bool rememberMe() const = 0;

    virtual void rememberMe(bool value) const = 0;

    virtual bool signedIn() const = 0;

    virtual void signedIn(bool value) const = 0;

    virtual int64 tokenRefreshThreshold() const = 0;

    virtual ::std::string userHint() const = 0;

    virtual void userHint(::std::string const& hint) const = 0;
#endif
    // NOLINTEND
};

} // namespace Identity

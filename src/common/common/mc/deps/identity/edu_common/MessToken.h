#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class WebToken;
namespace Json { class Value; }
// clang-format on

struct MessToken {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkdd9a05;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk4fbce8;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnka9cd2a;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkae67d1;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI MessToken(::MessToken const&);

    MCNAPI ~MessToken();

#if defined(LL_PLAT_A)
    MCNAPI bool isExpired() const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ::MessToken& operator=(::MessToken&&);
#endif

    MCNAPI ::std::string toString() const;

#if defined(LL_PLAT_A)
    MCNAPI MessToken(::MessToken&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MessToken() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MessToken& operator=(MessToken const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::optional<::MessToken>
    fromString(::std::string const& tokenString, ::std::vector<::std::string> const& messPublicKeys);

    MCNAPI static ::std::optional<::std::pair<::Json::Value, ::MessToken>>
    unpackChainIfTrusted(::WebToken const& selfSignedToken, ::std::vector<::std::string> const& messPublicKeys);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::MessToken const&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::MessToken&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/certificates/ResponseVerifier.h"

// auto generated forward declare list
// clang-format off
namespace Json { class Value; }
// clang-format on

class MessVerifier : public ::ResponseVerifier {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                    mUnkac47b6;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                    mUnk7b8a36;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                    mUnk84b829;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkd7369f;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkc6e8a0;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                    mUnkff6437;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~MessVerifier() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~MessVerifier() /*override*/;
#endif

    virtual void setRequest(::Json::Value& request) /*override*/;

    virtual ::std::optional<::Json::Value> verify(::Json::Value&& response) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MessVerifier(
        ::std::string,
        ::std::string,
        ::std::string,
        ::std::function<int64()>,
        ::std::function<::std::string()>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MessVerifier& operator=(MessVerifier const&);
    MessVerifier();
    MessVerifier(MessVerifier const&);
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
    MCNAPI void $setRequest(::Json::Value& request);

    MCNAPI ::std::optional<::Json::Value> $verify(::Json::Value&& response);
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

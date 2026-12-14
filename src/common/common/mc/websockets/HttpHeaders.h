#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace RakNet { class BitStream; }
// clang-format on

class HttpHeaders {
public:
    // HttpHeaders inner types define
    enum class ParseState : int {
        PS_PROCESS_STATUS_LINE = 0,
        PS_STATUS_LINE_DONE    = 1,
        PS_NEW_FIELD           = 2,
        PS_NAME                = 3,
        PS_VALUE               = 4,
        PS_ADD_FIELD           = 5,
        PS_PROCESS_FIELDS      = 6,
        PS_DONE                = 7,
        PS_ABORT               = 8,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnk6bea3a;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkc2bb45;
    ::ll::UntypedStorage<4, 4>                     mUnkbbcd6b;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkca95d4;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnke6ce01;
    ::ll::UntypedStorage<8, 8>                     mUnk538f94;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI HttpHeaders();
#endif

    MCNAPI ~HttpHeaders();

#if defined(LL_PLAT_A)
    MCNAPI void clear();
#endif

    MCNAPI bool getHeader(::std::string const& name, ::std::string& outValue) const;

#if defined(LL_PLAT_A)
    MCNAPI ::HttpHeaders::ParseState getState();

    MCNAPI ::std::string getStatusCode() const;
#endif

    MCNAPI ::HttpHeaders::ParseState parse(::RakNet::BitStream& data);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    HttpHeaders() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    HttpHeaders& operator=(HttpHeaders const&);
    HttpHeaders(HttpHeaders const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

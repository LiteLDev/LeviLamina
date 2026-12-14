#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/deps/core/http/StatusCode.h"
#include "mc/social/EduResponseType.h"
#endif

namespace Social {

struct EduResponseError {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ::ll::UntypedStorage<4, 4>                     mUnk82626f;
    ::ll::UntypedStorage<4, 4>                     mUnkf175cf;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk88501c;
    ::ll::UntypedStorage<8, 24>                    mUnk541072;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI EduResponseError(
        ::Social::EduResponseType    _type,
        ::Bedrock::Http::StatusCode  _code,
        ::std::string                _message,
        ::std::vector<::std::string> _serverIds
    );

    MCNAPI EduResponseError(::Social::EduResponseError const&);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ~EduResponseError();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    EduResponseError(
        ::Social::EduResponseType    _type,
        ::Bedrock::Http::StatusCode  _code,
        ::std::string                _message,
        ::std::vector<::std::string> _serverIds
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    EduResponseError();
#endif

#if defined(LL_PLAT_C)
    EduResponseError& operator=(EduResponseError const&);
    EduResponseError();
#endif

#if defined(LL_PLAT_A)
    EduResponseError& operator=(EduResponseError const&);
    EduResponseError();
    EduResponseError(EduResponseError const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::Social::EduResponseType    _type,
        ::Bedrock::Http::StatusCode  _code,
        ::std::string                _message,
        ::std::vector<::std::string> _serverIds
    );

    MCNAPI void* $constructor(::Social::EduResponseError const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Social

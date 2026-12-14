#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ScriptMessagePacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mMessageId;
    ::std::string mMessageValue;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI ScriptMessagePacketPayload(::std::string const& messageId, ::std::string const& messageValue);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~ScriptMessagePacketPayload();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptMessagePacketPayload() = default;

#if defined(LL_PLAT_A)
    ScriptMessagePacketPayload(::std::string const& messageId, ::std::string const& messageValue);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCFOLD void* $constructor(::std::string const& messageId, ::std::string const& messageValue);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

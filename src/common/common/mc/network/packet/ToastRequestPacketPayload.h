#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ToastRequestPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mTitle;
    ::std::string mContent;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI ToastRequestPacketPayload(::ToastRequestPacketPayload const&);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~ToastRequestPacketPayload();

#if !defined(LL_PLAT_A)
    MCNAPI ::ToastRequestPacketPayload& operator=(::ToastRequestPacketPayload&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ToastRequestPacketPayload() = default;

    ToastRequestPacketPayload(::std::string const&, ::std::string const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ToastRequestPacketPayload& operator=(ToastRequestPacketPayload const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCFOLD void* $constructor(::ToastRequestPacketPayload const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $destructor();
    // NOLINTEND
};

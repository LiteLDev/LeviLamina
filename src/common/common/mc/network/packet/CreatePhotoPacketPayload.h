#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorUniqueID.h"

struct CreatePhotoPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorUniqueID mId;
    ::std::string   mPhotoName;
    ::std::string   mPhotoItemName;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI CreatePhotoPacketPayload(::ActorUniqueID, ::std::string const& photoName);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI CreatePhotoPacketPayload(::CreatePhotoPacketPayload const&);
#endif

    MCNAPI ~CreatePhotoPacketPayload();

#if !defined(LL_PLAT_A)
    MCNAPI ::CreatePhotoPacketPayload& operator=(::CreatePhotoPacketPayload&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CreatePhotoPacketPayload() = default;

    explicit CreatePhotoPacketPayload(::ActorUniqueID);

#if defined(LL_PLAT_S)
    CreatePhotoPacketPayload(::ActorUniqueID, ::std::string const& photoName);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CreatePhotoPacketPayload& operator=(CreatePhotoPacketPayload const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::ActorUniqueID, ::std::string const& photoName);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::CreatePhotoPacketPayload const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

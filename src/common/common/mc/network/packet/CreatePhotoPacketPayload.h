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

#if defined(LL_PLAT_A)
    MCNAPI ~CreatePhotoPacketPayload();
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
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::ActorUniqueID, ::std::string const& photoName);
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

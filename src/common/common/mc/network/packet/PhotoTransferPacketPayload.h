#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorUniqueID.h"
#include "mc/world/level/storage/PhotoType.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class PhotoTransferPacket;
namespace Core { class Path; }
#endif
// clang-format on

struct PhotoTransferPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string   mPhotoName;
    ::std::string   mPhotoData;
    ::std::string   mBookId;
    ::PhotoType     mType;
    ::PhotoType     mSourceType;
    ::ActorUniqueID mOwnerId;
    ::std::string   mNewPhotoName;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI explicit PhotoTransferPacketPayload(::std::string const& photoName);
#endif

    MCNAPI PhotoTransferPacketPayload(::PhotoTransferPacketPayload const&);

    MCNAPI ~PhotoTransferPacketPayload();

#if !defined(LL_PLAT_A)
    MCNAPI ::PhotoTransferPacketPayload& operator=(::PhotoTransferPacketPayload const&);

    MCNAPI ::PhotoTransferPacketPayload& operator=(::PhotoTransferPacketPayload&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PhotoTransferPacketPayload() = default;

#if defined(LL_PLAT_S)
    explicit PhotoTransferPacketPayload(::std::string const& photoName);
#endif

    PhotoTransferPacketPayload(::std::string const&, ::std::string&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    PhotoTransferPacketPayload& operator=(PhotoTransferPacketPayload const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static bool fromDisk(::Core::Path path, ::PhotoTransferPacket& result);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::std::string const& photoName);
#endif

    MCNAPI void* $constructor(::PhotoTransferPacketPayload const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

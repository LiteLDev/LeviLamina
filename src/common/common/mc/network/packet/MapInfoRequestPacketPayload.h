#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorUniqueID.h"

// auto generated forward declare list
// clang-format off
class MapItemSavedData;
// clang-format on

struct MapInfoRequestPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorUniqueID                          mMapId;
    ::std::vector<::std::pair<uint, ushort>> mClientPixels;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit MapInfoRequestPacketPayload(::ActorUniqueID mapId);
#endif

    MCNAPI MapInfoRequestPacketPayload(::ActorUniqueID mapId, ::MapItemSavedData& map);

#if !defined(LL_PLAT_A)
    MCNAPI ~MapInfoRequestPacketPayload();
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool replaceServerPixels(::MapItemSavedData& map) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MapInfoRequestPacketPayload() = default;

#if !defined(LL_PLAT_A)
    explicit MapInfoRequestPacketPayload(::ActorUniqueID mapId);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ActorUniqueID mapId);
#endif

    MCNAPI void* $constructor(::ActorUniqueID mapId, ::MapItemSavedData& map);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

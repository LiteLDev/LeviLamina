#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorUniqueID.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/saveddata/maps/MapItemTrackedActor.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class BlockSource;
#endif
class Level;
class MapDecoration;
class MapItemSavedData;
struct DimensionType;
template <typename T0> class buffer_span;
// clang-format on

struct ClientboundMapItemDataPacketPayload {
public:
    // ClientboundMapItemDataPacketPayload inner types define
    enum class Type : int {
        Invalid          = 0,
        TextureUpdate    = 2,
        DecorationUpdate = 4,
        Creation         = 8,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ActorUniqueID                                   mMapId;
    ::ClientboundMapItemDataPacketPayload::Type       mType;
    uchar                                             mDimension;
    bool                                              mLocked;
    ::BlockPos                                        mMapOrigin;
    ::std::vector<::ActorUniqueID>                    mCreationMapIds;
    schar                                             mScale;
    ::std::vector<::MapItemTrackedActor::UniqueId>    mUniqueIds;
    ::std::vector<::std::shared_ptr<::MapDecoration>> mDecorations;
    int                                               mWidth;
    int                                               mHeight;
    int                                               mStartX;
    int                                               mStartY;
    ::std::vector<uint>                               mMapPixels;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ClientboundMapItemDataPacketPayload(::gsl::not_null<::MapItemSavedData*> newMapItem, ::Level& level);

    MCNAPI ClientboundMapItemDataPacketPayload(
        ::ActorUniqueID mapId,
        schar           scale,
        ::std::vector<::std::pair<::MapItemTrackedActor::UniqueId, ::std::shared_ptr<::MapDecoration>>> const&
                            decorations,
        ::buffer_span<uint> mapColors,
        int                 startX,
        int                 startY,
        int                 width,
        int                 height,
        ::DimensionType     dimension,
        bool                isLocked,
        ::BlockPos const&   mapOrigin
    );

    MCNAPI ClientboundMapItemDataPacketPayload(::ClientboundMapItemDataPacketPayload const&);

#if !defined(LL_PLAT_A)
    MCNAPI ~ClientboundMapItemDataPacketPayload();
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) void applyToMap(::MapItemSavedData& map, bool resampleMap) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::DimensionType getDimensionId() const;

    MCNAPI ::ActorUniqueID getMapId() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::std::vector<::ActorUniqueID> getMapIds() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::BlockPos getMapOrigin() const;

    MCNAPI schar getScale() const;

    MCNAPI bool hasEmptyOrBlackPixels() const;

    MCNAPI bool isLocked() const;

    MCNAPI bool isOfType(::ClientboundMapItemDataPacketPayload::Type type) const;

    MCNAPI bool isTextureUpdate() const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ::ClientboundMapItemDataPacketPayload& operator=(::ClientboundMapItemDataPacketPayload const&);
#endif

    MCNAPI ::ClientboundMapItemDataPacketPayload& operator=(::ClientboundMapItemDataPacketPayload&&);

#if !defined(LL_PLAT_S)
    MCNAPI void resampleClientMap(
        ::MapItemSavedData& map,
        ::BlockSource&      region,
        ::BlockPos const&   updatePosition,
        int                 scale
    ) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ClientboundMapItemDataPacketPayload() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ClientboundMapItemDataPacketPayload& operator=(ClientboundMapItemDataPacketPayload const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::gsl::not_null<::MapItemSavedData*> newMapItem, ::Level& level);

    MCNAPI void* $constructor(
        ::ActorUniqueID mapId,
        schar           scale,
        ::std::vector<::std::pair<::MapItemTrackedActor::UniqueId, ::std::shared_ptr<::MapDecoration>>> const&
                            decorations,
        ::buffer_span<uint> mapColors,
        int                 startX,
        int                 startY,
        int                 width,
        int                 height,
        ::DimensionType     dimension,
        bool                isLocked,
        ::BlockPos const&   mapOrigin
    );

    MCNAPI void* $constructor(::ClientboundMapItemDataPacketPayload const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

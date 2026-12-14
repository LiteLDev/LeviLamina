#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorUniqueID.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/dimension/DimensionType.h"
#include "mc/world/level/saveddata/maps/MapDecoration.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Actor;
#endif
class BlockSource;
class ChunkViewSource;
#if defined(LL_PLAT_A)
class CompoundTag;
#endif
class MapItemSavedData;
class Packet;
// clang-format on

class MapItemTrackedActor {
public:
    // MapItemTrackedActor inner types declare
    // clang-format off
    struct UniqueId;
    // clang-format on

    // MapItemTrackedActor inner types define
    enum class Type : int {
        Entity      = 0,
        BlockEntity = 1,
        Other       = 2,
    };

    struct UniqueId {
    public:
        // member variables
        // NOLINTBEGIN
        ::MapItemTrackedActor::Type type;
        ::ActorUniqueID             keyEntityId;
        ::BlockPos                  keyBlockPos;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void load(::CompoundTag const& tag);

        MCNAPI void save(::CompoundTag& tag) const;
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        UniqueId() = default;

        explicit UniqueId(::BlockPos const&);

        explicit UniqueId(::ActorUniqueID const&);

        UniqueId(::MapItemTrackedActor::UniqueId const&) = default;

        ::MapItemTrackedActor::UniqueId& operator=(::MapItemTrackedActor::UniqueId const&) = default;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::MapItemTrackedActor::UniqueId      mUniqueId;
    bool                                 mNeedsResend;
    uint                                 mMinDirtyX;
    uint                                 mMinDirtyY;
    uint                                 mMaxDirtyX;
    uint                                 mMaxDirtyY;
    int                                  mTick;
    float                                mLastRotation;
    ::MapDecoration::Type                mDecorationType;
    ::DimensionType                      mDimensionId;
    ::std::shared_ptr<::ChunkViewSource> mChunkViewSource;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI MapItemTrackedActor(::MapItemTrackedActor::UniqueId const& id, ::BlockSource& region);

    MCNAPI float getDecorationRotation(::BlockSource& region);

    MCNAPI ::Actor* getEntity(::BlockSource& region);
#endif

    MCNAPI ::std::unique_ptr<::Packet> nextUpdatePacket(::MapItemSavedData const& savedData);

#if defined(LL_PLAT_A)
    MCNAPI void setNeedsResend();

    MCNAPI void setPixelDirty(uint x, uint y);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MapItemTrackedActor(::MapItemTrackedActor::UniqueId const& id, ::BlockSource& region);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MapItemTrackedActor();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::MapItemTrackedActor::UniqueId const& id, ::BlockSource& region);
#endif
    // NOLINTEND
};

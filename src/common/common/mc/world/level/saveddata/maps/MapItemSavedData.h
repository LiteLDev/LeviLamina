#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorUniqueID.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/dimension/DimensionType.h"
#include "mc/world/level/saveddata/maps/MapDecoration.h"
#include "mc/world/level/saveddata/maps/MapItemTrackedActor.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class AABB;
#endif
class Actor;
class BlockSource;
class CompoundTag;
class ItemStack;
class Level;
class LevelStorage;
class Packet;
class Player;
class SpinLockImpl;
class Vec3;
namespace mce { class Color; }
struct ClientTerrainPixel;
template <typename T0> class buffer_span;
// clang-format on

class MapItemSavedData {
public:
    // MapItemSavedData inner types declare
    // clang-format off
    struct ChunkBounds;
    struct MapDecorationContext;
    struct MapDecorationTypeAndRotation;
    // clang-format on

    // MapItemSavedData inner types define
    using DecorationCollection =
        ::std::vector<::std::pair<::MapItemTrackedActor::UniqueId, ::std::shared_ptr<::MapDecoration>>>;

    struct ChunkBounds {
    public:
        // member variables
        // NOLINTBEGIN
        uint x0;
        uint z0;
        uint x1;
        uint z1;
        // NOLINTEND
    };

    struct MapDecorationContext {
    public:
        // member variables
        // NOLINTBEGIN
        ::MapDecoration::Type type;
        int                   x;
        int                   y;
        int                   rot;
        // NOLINTEND
    };

    struct MapDecorationTypeAndRotation {
    public:
        // member variables
        // NOLINTBEGIN
        ::MapDecoration::Type type;
        int                   rotation;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    uint64                                                                                          mUpdateInterval;
    ::ActorUniqueID                                                                                 mMapId;
    ::ActorUniqueID                                                                                 mParentMapId;
    bool                                                                                            mIsFullyExplored;
    bool                                                                                            mPreviewIncomplete;
    ::BlockPos                                                                                      mOrigin;
    ::DimensionType                                                                                 mDimension;
    schar                                                                                           mScale;
    ::std::vector<uint>                                                                             mPixels;
    ::std::vector<::ClientTerrainPixel>                                                             mClientPixels;
    ::std::vector<::std::shared_ptr<::MapItemTrackedActor>>                                         mTrackedEntities;
    bool                                                                                            mUnlimitedTracking;
    bool                                                                                            mDirtyForSave;
    bool                                                                                            mDirtyPixelData;
    bool                                                                                            mLocked;
    ::std::vector<::std::pair<::MapItemTrackedActor::UniqueId, ::std::shared_ptr<::MapDecoration>>> mDecorations;
    bool                              mHasDirtyClientPixels;
    ::std::unique_ptr<::SpinLockImpl> mClientSamplingLock;
    bool                              mNeedsResampling;
    bool                              mIsDLCWorld;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI MapItemSavedData(::ActorUniqueID mapId, bool isDLCworld);

    MCNAPI ~MapItemSavedData();

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void _addDecoration(
        ::MapDecoration::Type                  type,
        ::MapItemTrackedActor::UniqueId const& id,
        ::Vec3 const&                          position,
        ::std::string const&                   label,
        ::mce::Color const&                    color
    );

    MCNAPI ::std::shared_ptr<::MapItemTrackedActor> _addTrackedMapEntity(
        ::MapItemTrackedActor::UniqueId const& key,
        ::BlockSource&                         region,
        ::MapDecoration::Type                  decorationType
    );

#if defined(LL_PLAT_A)
    MCNAPI void _clampOriginWithinLimitedWorld(::BlockPos& origin, ::Vec3 const& worldCenter, int scaledMapSize) const;
#endif

    MCNAPI void _deserializeData(::CompoundTag const& tag);

    MCNAPI void _removeDecoration(::MapItemTrackedActor::UniqueId const& id);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void _removeTrackedMapEntity(::MapItemTrackedActor::UniqueId const& key);

    MCNAPI bool
    _updateTrackedEntityDecoration(::BlockSource& region, ::std::shared_ptr<::MapItemTrackedActor> trackedActor);

    MCNAPI void _updateTrackedEntityDecorations(::BlockSource& region);

#if defined(LL_PLAT_A)
    MCNAPI void
    addDecoration(::MapItemTrackedActor::UniqueId const& id, ::std::shared_ptr<::MapDecoration> const& newDecoration);

    MCNAPI ::std::shared_ptr<::MapItemTrackedActor>
    addTrackedMapEntity(::Actor& entity, ::MapDecoration::Type decorationType);

    MCNAPI ::std::shared_ptr<::MapItemTrackedActor>
    addTrackedMapEntity(::BlockPos const& position, ::BlockSource& region, ::MapDecoration::Type decorationType);

    MCNAPI bool areClientPixelsDirty() const;

    MCNAPI void checkNeedsResampling();
#endif

    MCNAPI void copyMapData(::MapItemSavedData const& map);

#if defined(LL_PLAT_A)
    MCNAPI void deserialize(::CompoundTag const& tag);

    MCNAPI void enableUnlimitedTracking();

    MCNAPI ::std::vector<::ClientTerrainPixel>& getClientPixels();

    MCNAPI ::SpinLockImpl* getClientSamplingLock();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::unique_ptr<::Packet> getFullDataPacket() const;

#if defined(LL_PLAT_A)
    MCNAPI ::ActorUniqueID getMapId() const;

    MCNAPI ::ActorUniqueID getParentMapId() const;

    MCNAPI ::buffer_span<uint> getPixels() const;
#endif

    MCNAPI ::std::shared_ptr<::MapItemTrackedActor> getTrackedMapEntity(::Actor& entity);

    MCNAPI ::std::unique_ptr<::Packet> getUpdatePacket(::ItemStack const&, ::Level&, ::Actor& entity) const;

    MCNAPI ::std::unique_ptr<::Packet> getUpdatePacket(::Level&, ::BlockPos const& pos) const;

#if defined(LL_PLAT_A)
    MCNAPI bool hasParentMap() const;

    MCNAPI bool isAdjacent(::MapItemSavedData const& other, int dir) const;

    MCNAPI bool isChunkAllEmpty(::MapItemSavedData::ChunkBounds bb) const;

    MCNAPI bool isFullyExplored() const;

    MCNAPI bool isLocked() const;

    MCNAPI bool isPixelDataDirty() const;
#endif

    MCNAPI bool isPlayerHoldingMap(::Player& player);

#if defined(LL_PLAT_A)
    MCNAPI bool needsResampling() const;

    MCNAPI void removeTrackedMapEntity(::BlockPos const& position);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void replaceDecorations(
        ::std::vector<::std::shared_ptr<::MapDecoration>>     decorations,
        ::std::vector<::MapItemTrackedActor::UniqueId> const& uniqueIds
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void replacePixels(::buffer_span<uint> mapPixels, uint startX, uint startY, uint width, uint height);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void save(::LevelStorage& storage);

    MCNAPI void serialize(::CompoundTag& tag) const;

#if defined(LL_PLAT_A)
    MCNAPI void setClientPixelsDirty(bool isDirty);

    MCNAPI void setDimensionId(::DimensionType dimension);

    MCNAPI void setDirtyForSaveAndPixelData();

    MCNAPI void setLocked();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void setMapSection(::buffer_span<uint> src, ::MapItemSavedData::ChunkBounds bb);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void setOrigin(
        ::Vec3            origin,
        int               mapScale,
        ::DimensionType   dimension,
        bool              isLegacyLevel,
        bool              isCentered,
        ::BlockPos const& worldCenter
    );

#if defined(LL_PLAT_A)
    MCNAPI bool setPixel(uint color, uint x, uint y);

    MCNAPI void setPixelDataClean();

    MCNAPI void setPixelDirty(uint x, uint y);

    MCNAPI void setScale(int mapScale);

    MCNAPI void setScaleAndParentMapId(int mapScale, ::ActorUniqueID parentMapId);
#endif

    MCNAPI void tickByBlock(::BlockPos const& pos, ::BlockSource& region);

    MCNAPI void tickCarriedBy(::Actor& player, ::CompoundTag const* item);

#if defined(LL_PLAT_A)
    MCNAPI void trySave(::LevelStorage& storage);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MapItemSavedData(::MapItemSavedData const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MapItemSavedData& operator=(MapItemSavedData const&);
    MapItemSavedData();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static ::AABB getMapWorldBounds(::BlockPos const& mapOrigin, int blocksPerTexel, int offset);
#endif

    MCNAPI static ::std::string getSerializationKey(::ActorUniqueID id);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ActorUniqueID mapId, bool isDLCworld);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

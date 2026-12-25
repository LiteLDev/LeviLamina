#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/platform/UUID.h"
#include "mc/world/level/chunk/ChunkViewSource.h"
#include "mc/world/level/ticking/ITickingArea.h"
#include "mc/world/level/ticking/TickingAreaLoadMode.h"
#include "mc/world/level/ticking/TickingAreaView.h"

// auto generated forward declare list
// clang-format off
class Actor;
class BlockSource;
class Dimension;
class ITickingAreaView;
class LevelStorage;
class Random;
struct Bounds;
struct Tick;
struct TickingAreaDescription;
// clang-format on

class TickingArea : public ::ITickingArea {
public:
    // member variables
    // NOLINTBEGIN
    ::mce::UUID              mUID;
    ::std::string            mName;
    ::ActorUniqueID          mEntityId;
    ::std::optional<uint64>  mScope;
    float                    mMaxDistToPlayers;
    bool                     mAlwaysActive;
    bool                     mEntityFound;
    bool                     mSizeChanged;
    bool                     mRemoved;
    bool                     mIsDoneLoadingScoped;
    ::TickingAreaLoadMode    mLoadMode;
    ::Vec3                   mLastChunkUpdatePos;
    ::Vec3                   mLastPos;
    uint                     mLastRadius;
    ::ChunkViewSource        mChunkSource;
    ::WeakRef<::BlockSource> mBlockSource;
    ::TickingAreaView        mView;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~TickingArea() /*override*/;

    virtual ::mce::UUID const& getId() const /*override*/;

    virtual ::std::string const& getName() const /*override*/;

    virtual ::ActorUniqueID const& getEntityId() const /*override*/;

    virtual ::Bounds const getBoundsCopy() const /*override*/;

    virtual bool isEntityOwned() const /*override*/;

    virtual bool isAlwaysActive() const /*override*/;

    virtual float getMaxDistToPlayers() const /*override*/;

    virtual ::ITickingAreaView const& getView() const /*override*/;

    virtual ::ITickingAreaView& getView() /*override*/;

    virtual ::WeakRef<::BlockSource> const getBlockSource() const /*override*/;

    virtual ::WeakRef<::BlockSource> getBlockSource() /*override*/;

    virtual ::TickingAreaDescription getDescription() const /*override*/;

    virtual ::TickingAreaLoadMode getLoadMode() const /*override*/;

    virtual void setLoadMode(::TickingAreaLoadMode loadMode, ::LevelStorage& levelStorage) /*override*/;

    virtual bool isPreloadDone() const /*override*/;

    virtual void tick(::Tick const& currentTick, bool randomize) /*override*/;

    virtual void tickSeasons(::Random& random) /*override*/;

    virtual void updatePosition(::Vec3 const& pos) /*override*/;

    virtual void updateAndCenter(::LevelStorage& levelStorage, ::Tick currentLevelTick) /*override*/;

    virtual ::Actor* findOwner(uchar& pendingChunks) /*override*/;

    virtual bool entityHasBeenFound() const /*override*/;

    virtual void setEntityFound() /*override*/;

    virtual bool isRemoved() /*override*/;

    virtual void remove(::LevelStorage& levelStorage) /*override*/;

    virtual void onComponentChanged(
        uint            radius,
        float           maxDistToPlayers,
        bool            alwaysActive,
        ::LevelStorage& levelStorage
    ) /*override*/;

    virtual bool isScoped() const /*override*/;

    virtual ::std::optional<uint64> const& getScope() const /*override*/;

    virtual bool isDoneLoadingScoped() const /*override*/;

    virtual bool isStandalone() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI TickingArea(
        ::Dimension&          dimension,
        ::mce::UUID           uniqueId,
        ::std::string const&  name,
        ::ActorUniqueID       entityId,
        ::Bounds const&       bounds,
        bool                  isCircle,
        float                 maxDistToPlayers,
        bool                  alwaysActive,
        ::TickingAreaLoadMode loadMode
    );

    MCNAPI void _save(::LevelStorage& levelStorage);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TickingArea(::Dimension&, ::mce::UUID, ::std::string const&, ::Bounds const&, bool, ::TickingAreaLoadMode);

    TickingArea(::Dimension&, ::mce::UUID, ::Bounds const&, ::ActorUniqueID);

    TickingArea(::Dimension&, ::mce::UUID, ::Bounds const&, ::ActorUniqueID, float);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TickingArea();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Dimension&          dimension,
        ::mce::UUID           uniqueId,
        ::std::string const&  name,
        ::ActorUniqueID       entityId,
        ::Bounds const&       bounds,
        bool                  isCircle,
        float                 maxDistToPlayers,
        bool                  alwaysActive,
        ::TickingAreaLoadMode loadMode
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::mce::UUID const& $getId() const;

    MCNAPI ::std::string const& $getName() const;

    MCNAPI ::ActorUniqueID const& $getEntityId() const;

    MCNAPI ::Bounds const $getBoundsCopy() const;

    MCNAPI bool $isEntityOwned() const;

    MCNAPI bool $isAlwaysActive() const;

    MCNAPI float $getMaxDistToPlayers() const;

    MCNAPI ::ITickingAreaView const& $getView() const;

    MCNAPI ::ITickingAreaView& $getView();

    MCNAPI ::WeakRef<::BlockSource> const $getBlockSource() const;

    MCNAPI ::WeakRef<::BlockSource> $getBlockSource();

    MCNAPI ::TickingAreaDescription $getDescription() const;

    MCNAPI ::TickingAreaLoadMode $getLoadMode() const;

    MCNAPI void $setLoadMode(::TickingAreaLoadMode loadMode, ::LevelStorage& levelStorage);

    MCNAPI bool $isPreloadDone() const;

    MCNAPI void $tick(::Tick const& currentTick, bool randomize);

    MCNAPI void $tickSeasons(::Random& random);

    MCNAPI void $updatePosition(::Vec3 const& pos);

    MCNAPI void $updateAndCenter(::LevelStorage& levelStorage, ::Tick currentLevelTick);

    MCNAPI ::Actor* $findOwner(uchar& pendingChunks);

    MCNAPI bool $entityHasBeenFound() const;

    MCNAPI void $setEntityFound();

    MCNAPI bool $isRemoved();

    MCNAPI void $remove(::LevelStorage& levelStorage);

    MCNAPI void
    $onComponentChanged(uint radius, float maxDistToPlayers, bool alwaysActive, ::LevelStorage& levelStorage);

    MCNAPI bool $isScoped() const;

    MCNAPI ::std::optional<uint64> const& $getScope() const;

    MCNAPI bool $isDoneLoadingScoped() const;

    MCNAPI bool $isStandalone() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

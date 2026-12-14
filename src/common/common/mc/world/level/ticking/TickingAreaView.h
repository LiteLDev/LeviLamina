#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/ticking/ITickingAreaView.h"

// auto generated forward declare list
// clang-format off
class BlockSource;
class ChunkPos;
class ChunkSource;
class ChunkViewSource;
class Level;
class LevelChunk;
class Random;
namespace LevelChunkTicking { struct Registry; }
struct Bounds;
struct DimensionType;
struct Tick;
// clang-format on

class TickingAreaView : public ::ITickingAreaView {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::ChunkViewSource> mTickingArea;
    uint                                 mPolicyHandle;
    bool                                 mInfluenceDirty;
    bool                                 mDoneLoading;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~TickingAreaView() /*override*/;

    virtual void init(::Bounds const& bounds, bool isCircle) /*override*/;

    virtual void tick(::Tick const& currentTick, ::BlockSource& region, bool preload, bool randomize) /*override*/;

    virtual void tickSeasons(::BlockSource& region, ::Random& random) /*override*/;

    virtual ::DimensionType getDimensionId() const /*override*/;

    virtual ::Bounds const getBoundsCopy() const /*override*/;

    virtual bool isCircle() const /*override*/;

    virtual bool isDoneLoading() const /*override*/;

    virtual bool checkInitialLoadDone(::Tick currentLevelTick) /*override*/;

    virtual bool checkLoadedChunkNeighborsDone(::BlockSource const& region, bool useDoneLoading) const /*override*/;

    virtual void move(::Bounds const& bounds) /*override*/;

    virtual ::std::unique_ptr<::ChunkViewSource> createChildSource() /*override*/;

    virtual ::std::shared_ptr<::LevelChunk> getAvailableChunk(::ChunkPos const& cp) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI explicit TickingAreaView(::ChunkSource& parent);
#endif

    MCNAPI bool _tickChunk(
        ::Tick const&                  currentTick,
        ::BlockSource&                 region,
        ::Level&                       level,
        ::ChunkPos const&              cp,
        ::LevelChunkTicking::Registry* registry
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    explicit TickingAreaView(::ChunkSource& parent);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TickingAreaView();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI void* $constructor(::ChunkSource& parent);
#endif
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
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $init(::Bounds const& bounds, bool isCircle);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $tick(::Tick const& currentTick, ::BlockSource& region, bool preload, bool randomize);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $tickSeasons(::BlockSource& region, ::Random& random);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::DimensionType $getDimensionId() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Bounds const $getBoundsCopy() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isCircle() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isDoneLoading() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $checkInitialLoadDone(::Tick currentLevelTick);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool $checkLoadedChunkNeighborsDone(::BlockSource const& region, bool useDoneLoading) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $move(::Bounds const& bounds);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::unique_ptr<::ChunkViewSource> $createChildSource();

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::shared_ptr<::LevelChunk> $getAvailableChunk(::ChunkPos const& cp);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

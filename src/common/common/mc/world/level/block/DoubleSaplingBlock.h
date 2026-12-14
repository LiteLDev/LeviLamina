#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/core/math/Vec3.h"
#endif
#include "mc/world/item/FertilizerType.h"
#if defined(LL_PLAT_A)
#include "mc/world/level/block/BlockType.h"
#include "mc/world/level/block/DoublePlantBaseBlock.h"
#endif
#include "mc/world/level/block/DoublePlantBlock.h"
#if defined(LL_PLAT_A)
#include "mc/world/level/block/FoliageBlock.h"
#include "mc/world/phys/AABB.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class AABB;
#endif
class Actor;
class Block;
class BlockPos;
class BlockSource;
class Player;
class Random;
namespace BlockEvents { class BlockRandomTickEvent; }
// clang-format on

class DoubleSaplingBlock : public ::DoublePlantBlock {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::std::string> mSingleSaplingTree;
    ::std::optional<::std::string> mSingleSaplingTreeWithBeehive;
    ::std::optional<::std::string> mQuadrupleSaplingTree;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::AABB const& getVisualShape(::Block const& block, ::AABB& bufferAABB) const /*override*/;

    virtual ::Block const* playerWillDestroy(::Player& player, ::BlockPos const& pos, ::Block const& block) const
        /*override*/;

    virtual bool
    onFertilized(::BlockSource& region, ::BlockPos const& pos, ::Actor* entity, ::FertilizerType fertilizerType) const
        /*override*/;

#if !defined(LL_PLAT_A)
    virtual ~DoubleSaplingBlock() /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ~DoubleSaplingBlock() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI DoubleSaplingBlock(
        ::std::string const&                  nameId,
        int                                   id,
        ::std::optional<::std::string> const& singleSaplingTree,
        ::std::optional<::std::string> const& singleSaplingTreeWithBeehive,
        ::std::optional<::std::string> const& quadrupleSaplingTree
    );

    MCNAPI ::std::optional<::BlockPos>
    _getQuadrupleSaplingOffset(::BlockSource const& region, ::BlockPos const& pos) const;

    MCNAPI bool _growSapling(::BlockSource& region, ::BlockPos const& pos, ::Random& random) const;

    MCNAPI void randomTick(::BlockEvents::BlockRandomTickEvent const& eventData) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DoubleSaplingBlock();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::string const&                  nameId,
        int                                   id,
        ::std::optional<::std::string> const& singleSaplingTree,
        ::std::optional<::std::string> const& singleSaplingTreeWithBeehive,
        ::std::optional<::std::string> const& quadrupleSaplingTree
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::AABB const& $getVisualShape(::Block const& block, ::AABB& bufferAABB) const;

    MCNAPI ::Block const* $playerWillDestroy(::Player& player, ::BlockPos const& pos, ::Block const& block) const;

    MCNAPI bool
    $onFertilized(::BlockSource& region, ::BlockPos const& pos, ::Actor* entity, ::FertilizerType fertilizerType) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

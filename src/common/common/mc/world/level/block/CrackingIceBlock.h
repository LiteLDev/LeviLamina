#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/BlockType.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Block;
class BlockPos;
class BlockSource;
class EntityContext;
class HashedString;
class Player;
class Random;
namespace BlockEvents { class BlockPlaceEvent; }
namespace BlockEvents { class BlockQueuedTickEvent; }
// clang-format on

class CrackingIceBlock : public ::BlockType {
public:
    // member variables
    // NOLINTBEGIN
    ::HashedString const& mOnDestroyBlock;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Block const* playerWillDestroy(::Player& player, ::BlockPos const& pos, ::Block const& block) const
        /*override*/;

    virtual void onStandOn(::EntityContext& entity, ::BlockPos const& pos) const /*override*/;

    virtual bool _shouldActorIncreaseCracking(::Actor const&, ::BlockPos const&) const;

    virtual bool _shouldEnvironmentIncreaseCracking(
        ::BlockSource&    region,
        ::BlockPos const& pos,
        ::Block const&    block,
        ::Random&         random
    ) const;

#if defined(LL_PLAT_A)
    virtual ~CrackingIceBlock() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI CrackingIceBlock(::std::string const& nameId, int id, ::HashedString const& onDestroyBlock);
#endif

    MCNAPI void _increaseCracking(::BlockSource& region, ::BlockPos const& pos, ::Random& random, bool propagate) const;

    MCNAPI void onPlace(::BlockEvents::BlockPlaceEvent& eventData) const;

    MCNAPI void tick(::BlockEvents::BlockQueuedTickEvent& eventData) const;

#if defined(LL_PLAT_A)
    MCNAPI void tryIncreaseCracking(
        ::BlockSource&     region,
        ::BlockPos const&  pos,
        ::Random&          random,
        ::BlockType const* candidate
    ) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CrackingIceBlock(::std::string const& nameId, int id, ::HashedString const& onDestroyBlock);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CrackingIceBlock& operator=(CrackingIceBlock const&);
    CrackingIceBlock();
    CrackingIceBlock(CrackingIceBlock const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string const& nameId, int id, ::HashedString const& onDestroyBlock);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Block const* $playerWillDestroy(::Player& player, ::BlockPos const& pos, ::Block const& block) const;

#if defined(LL_PLAT_A)
    MCNAPI void $onStandOn(::EntityContext& entity, ::BlockPos const& pos) const;
#endif

    MCNAPI bool $_shouldActorIncreaseCracking(::Actor const&, ::BlockPos const&) const;

#if defined(LL_PLAT_A)
    MCNAPI bool $_shouldEnvironmentIncreaseCracking(
        ::BlockSource&    region,
        ::BlockPos const& pos,
        ::Block const&    block,
        ::Random&         random
    ) const;
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

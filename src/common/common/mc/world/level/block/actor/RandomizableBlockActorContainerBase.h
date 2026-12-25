#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/actor/BlockActorRendererId.h"
#include "mc/world/level/block/actor/BlockActorType.h"
#include "mc/world/level/block/actor/VanillaBlockActor.h"

// auto generated forward declare list
// clang-format off
class Actor;
class BlockPos;
class CompoundTag;
class Container;
class DataLoadHelper;
class ILevel;
class Level;
class SaveContext;
struct DimensionType;
// clang-format on

class RandomizableBlockActorContainerBase : public ::VanillaBlockActor {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mLootTable;
    int           mLootTableSeed;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RandomizableBlockActorContainerBase() /*override*/;

    virtual void load(::ILevel& level, ::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper) /*override*/;

    virtual bool save(::CompoundTag& tag, ::SaveContext const& saveContext) const /*override*/;

    virtual void eraseLootTable() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI RandomizableBlockActorContainerBase(
        ::BlockActorType       type,
        ::BlockPos const&      pos,
        ::BlockActorRendererId rendererId
    );
#endif

#if !defined(LL_PLAT_A)
    MCAPI void setLootTable(::std::string const& lootTable, int lootTableSeed);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setLootTable(::std::string const& lootTable, int const lootTableSeed);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void unPackLootTable(::Level& level, ::Container& container, ::DimensionType dimensionId, ::Actor* actor);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RandomizableBlockActorContainerBase(
        ::BlockActorType       type,
        ::BlockPos const&      pos,
        ::BlockActorRendererId rendererId
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RandomizableBlockActorContainerBase();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::BlockActorType type, ::BlockPos const& pos, ::BlockActorRendererId rendererId);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $load(::ILevel& level, ::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper);

    MCNAPI bool $save(::CompoundTag& tag, ::SaveContext const& saveContext) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $eraseLootTable();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForBlockActor();
#endif

    MCNAPI static void** $vftableForIVanillaMainBlockActorComponent();

    MCNAPI static void** $vftableForIVanillaRenderBlockActorComponent();

    MCNAPI static void** $vftableForIVanillaTickBlockActorComponent();

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

// virtual function this bases
// NOLINTBEGIN
// clang-format off
#if !defined(LL_PLAT_A)
LL_VIRTUAL_THIS_BASE(::RandomizableBlockActorContainerBase, $eraseLootTable, void(), ::IVanillaMainBlockActorComponent);
#endif
// clang-format on
// NOLINTEND

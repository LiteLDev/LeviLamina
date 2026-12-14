#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_26_20/block/LavaFlammable.h"
#include "mc/world/level/block/BurnOdds.h"
#include "mc/world/level/block/FlameOdds.h"
#include "mc/world/level/block/components/BlockComponentDescription.h"

// auto generated forward declare list
// clang-format off
class BlockComponentStorage;
#if defined(LL_PLAT_A)
class CerealSchemaUpgradeSet;
#endif
#if !defined(LL_PLAT_S)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

struct BlockFlammableDescription : public ::BlockComponentDescription {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_26_20::LavaFlammable mLavaFlammable;
    int                                    mCatchChanceModifier;
    int                                    mDestroyChanceModifier;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::string const& getName() const /*override*/;

    virtual void initializeComponentFromCode(::BlockComponentStorage& blockComponentStorage) const /*override*/;

    virtual void initializeComponent(::BlockComponentStorage& blockComponentStorage) const /*override*/;

    virtual ~BlockFlammableDescription() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BlockFlammableDescription(
        ::FlameOdds                            catchChanceModifier,
        ::BurnOdds                             destroyChanceModifier,
        ::SharedTypes::v1_26_20::LavaFlammable lavaFlammable
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BlockFlammableDescription() = default;

#if !defined(LL_PLAT_A)
    BlockFlammableDescription(
        ::FlameOdds                            catchChanceModifier,
        ::BurnOdds                             destroyChanceModifier,
        ::SharedTypes::v1_26_20::LavaFlammable lavaFlammable
    );
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void registerVersionUpgrades(::CerealSchemaUpgradeSet& schemaUpgrades);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::string const& NameID();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::FlameOdds                            catchChanceModifier,
        ::BurnOdds                             destroyChanceModifier,
        ::SharedTypes::v1_26_20::LavaFlammable lavaFlammable
    );
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string const& $getName() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)
    void $initializeComponentFromCode(::BlockComponentStorage& blockComponentStorage) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $initializeComponent(::BlockComponentStorage& blockComponentStorage) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

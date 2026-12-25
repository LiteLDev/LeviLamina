#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/components/NetworkedItemComponent.h"
#include "mc/world/item/components/RepairItemEntry.h"
#include "mc/world/level/storage/AllExperiments.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class CerealSchemaUpgradeSet;
#endif
class ExpressionNode;
class HashedString;
class ItemStack;
class ItemStackBase;
class SemVersion;
namespace SharedTypes::v1_20_50 { struct RepairableItemComponent; }
namespace cereal { struct ReflectionCtx; }
struct RepairItemEntry;
struct RepairItemResult;
// clang-format on

class RepairableItemComponent : public ::NetworkedItemComponent<::RepairableItemComponent> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::RepairItemEntry> mRepairItems;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RepairableItemComponent() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit RepairableItemComponent(::SharedTypes::v1_20_50::RepairableItemComponent component);

    MCNAPI ::RepairItemResult
    handleItemRepair(::ItemStack& inputItem, ::ItemStack& materialItem, bool allowBidirectionalRepair) const;

    MCNAPI bool isValidRepairItem(::ItemStackBase const& repairItem) const;

#if defined(LL_PLAT_A)
    MCNAPI int _repairItem(
        ::ItemStackBase& materialItem,
        ::ItemStackBase& resultItem,
        ::ExpressionNode repairAmountExpression
    ) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RepairableItemComponent() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static int
    _repairItem(::ItemStackBase& materialItem, ::ItemStackBase& resultItem, ::ExpressionNode repairAmountExpression);
#endif

    MCNAPI static void bindType(
        ::cereal::ReflectionCtx&               ctx,
        ::std::vector<::AllExperiments> const& requiredToggles,
        ::std::optional<::SemVersion>          releasedMinFormatVersion
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::HashedString const& getIdentifier();

#if defined(LL_PLAT_A)
    MCNAPI static void registerVersionUpgrades(::CerealSchemaUpgradeSet& schemaUpgrades);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v1_20_50::RepairableItemComponent component);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

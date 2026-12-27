#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/world/level/storage/loot/LootPoolTiers.h"

// auto generated inclusion list
#include "mc/world/level/storage/loot/RandomValueBounds.h"

// auto generated forward declare list
// clang-format off
class ItemStack;
class LootItemCondition;
class LootPoolEntry;
class LootPoolTiers;
class LootTableContext;
class Random;
#if defined(LL_PLAT_S)
class SemVersion;
namespace Json { class Value; }
#endif
// clang-format on

class LootPool {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::unique_ptr<::LootPoolEntry>>     mEntries;
    ::std::vector<::std::unique_ptr<::LootItemCondition>> mConditions;
    ::std::unique_ptr<::LootPoolTiers>                    mTiers;
    ::RandomValueBounds                                   mRolls;
    ::RandomValueBounds                                   mBonusRolls;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~LootPool();
#endif

#if defined(LL_PLAT_S)
    MCNAPI void addRandomItem(::std::vector<::ItemStack>& result, ::Random& random, ::LootTableContext& context);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void addRandomItems(::std::vector<::ItemStack>& result, ::Random& random, ::LootTableContext& context);

#if defined(LL_PLAT_S)
    MCNAPI void deserialize(
        ::Json::Value const& pool,
        bool                 usingUpcomingCreatorFeaturesExperiment,
        ::SemVersion const&  jsonVersion
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::RandomValueBounds const& getBonusRolls() const;

    MCNAPI ::std::vector<::std::unique_ptr<::LootItemCondition>> const& getConditions() const;

    MCNAPI ::RandomValueBounds const& getRolls() const;

    MCNAPI ::LootPoolTiers const* getTiers() const;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

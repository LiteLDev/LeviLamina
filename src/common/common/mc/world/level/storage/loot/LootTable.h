#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/world/level/storage/loot/LootPool.h"

// auto generated forward declare list
// clang-format off
class Container;
#if defined(LL_PLAT_A)
class ItemStack;
#endif
class LootPool;
class LootTableContext;
class Random;
class SemVersion;
namespace Json { class Value; }
// clang-format on

class LootTable {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                mDir;
    ::std::vector<::std::unique_ptr<::LootPool>> mPools;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void deserialize(
        ::Json::Value const& table,
        bool                 usingUpcomingCreatorFeaturesExperiment,
        ::SemVersion const&  jsonVersion
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI) void fill(::Container& container, ::Random& random, ::LootTableContext& context);

    MCNAPI ::std::string getDir() const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::std::unique_ptr<::LootPool>> const& getPools() const;

    MCNAPI ::std::vector<::ItemStack> getRandomItems(::Random& random, ::LootTableContext& context) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LootTable() = default;

    explicit LootTable(::std::string);
    // NOLINTEND
};

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class LootTable;
class ResourcePackManager;
// clang-format on

class LootTables {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::std::string, ::std::unique_ptr<::LootTable>> mLootTables;
    ::std::mutex                                                        mLootTableMutex;
    bool const                                                          mUsingUpcomingCreatorFeaturesExperiment;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit LootTables(bool usingUpcomingCreatorFeaturesExperiment);
#endif

    MCNAPI ~LootTables();

    LL_PLATVAL_CA(MCAPI, MCNAPI)::LootTable* lookupByName(
        ::std::string const&   dir,
        ::ResourcePackManager& resourceLoader
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit LootTables(bool usingUpcomingCreatorFeaturesExperiment);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LootTables();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(bool usingUpcomingCreatorFeaturesExperiment);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

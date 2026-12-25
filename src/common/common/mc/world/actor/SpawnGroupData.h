#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class MobSpawnRules;
// clang-format on

class SpawnGroupData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                  mIdentifier;
    ::std::vector<::MobSpawnRules> mSpawnRules;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) SpawnGroupData(::std::string const& identifier, ::MobSpawnRules& spawnRules);

#if !defined(LL_PLAT_A)
    MCAPI ~SpawnGroupData();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void addSpawnRules(::MobSpawnRules& spawnRules);

    MCNAPI ::std::vector<::MobSpawnRules> const& getSpawnRules() const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SpawnGroupData();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::std::string const& identifier, ::MobSpawnRules& spawnRules);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI void $destructor();
#endif
    // NOLINTEND
};

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/SpawnBiomeType.h"
#include "mc/world/level/dimension/DimensionType.h"

struct SpawnSettings {
public:
    // member variables
    // NOLINTBEGIN
    ::SpawnBiomeType type;
    ::std::string    userDefinedBiomeName;
    ::DimensionType  dimension;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~SpawnSettings();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SpawnSettings() = default;

    SpawnSettings(::SpawnBiomeType, ::std::string const&, ::DimensionType);

    explicit SpawnSettings(::DimensionType);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

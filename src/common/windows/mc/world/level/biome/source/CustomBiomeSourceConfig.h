#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/LevelSeed64.h"

// auto generated forward declare list
// clang-format off
class Dimension;
struct CustomBiome;
// clang-format on

struct CustomBiomeSourceConfig {
public:
    // member variables
    // NOLINTBEGIN
    ::LevelSeed64                            seed;
    ::Dimension const&                       dimension;
    ::std::map<::std::string, ::CustomBiome> newBiomeMap;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~CustomBiomeSourceConfig();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CustomBiomeSourceConfig& operator=(CustomBiomeSourceConfig const&);
    CustomBiomeSourceConfig();
    CustomBiomeSourceConfig(CustomBiomeSourceConfig const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

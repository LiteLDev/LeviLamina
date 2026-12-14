#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/json/Value.h"
#include "mc/world/level/WorldVersion.h"
#include "mc/world/level/biome/BiomeIdType.h"

// auto generated forward declare list
// clang-format off
class LevelData;
struct BlockLayer;
// clang-format on

class FlatWorldOptions {
public:
    // member variables
    // NOLINTBEGIN
    int                         mEncodingVersion;
    ::std::vector<::BlockLayer> mBlockLayers;
    ::BiomeIdType               mBiomeId;
    ::Json::Value               mStructureOptions;
    ::WorldVersion              mWorldVersion;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool _load(::Json::Value const& root, ::LevelData const& levelData);

#if defined(LL_PLAT_A)
    MCNAPI ~FlatWorldOptions();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FlatWorldOptions(::Json::Value const&, ::LevelData const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FlatWorldOptions();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Json::Value getLayers(::LevelData const& levelData);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

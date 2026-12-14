#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/BaseGameVersion.h"

// auto generated forward declare list
// clang-format off
class LevelChunkMetaData;
// clang-format on

class LevelChunkMetaDataBaseGameVersionWrapper {
public:
    // member variables
    // NOLINTBEGIN
    ::BaseGameVersion mBaseGameVersion;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit LevelChunkMetaDataBaseGameVersionWrapper(::BaseGameVersion const& baseGameVersion);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void initializeLevelChunkMetaData(::LevelChunkMetaData& metaData, bool use3DBiomeMaps) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setUninitializedDataForMetaData(::LevelChunkMetaData& metaData, bool use1_18Initialization) const;
#endif

    MCNAPI void updateLevelChunkMetaDataForSaving(::LevelChunkMetaData& metaData) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit LevelChunkMetaDataBaseGameVersionWrapper(::BaseGameVersion const& baseGameVersion);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LevelChunkMetaDataBaseGameVersionWrapper();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::BaseGameVersion const& baseGameVersion);
#endif
    // NOLINTEND
};

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/UniqueOwnerPointer.h"
#include "mc/world/level/storage/LevelSummary.h"

// auto generated forward declare list
// clang-format off
class LevelData;
// clang-format on

class LevelCache {
public:
    // member variables
    // NOLINTBEGIN
    ::LevelSummary                             summary;
    ::Bedrock::UniqueOwnerPointer<::LevelData> data;
    bool                                       dirtySummary;
    bool                                       isPartiallyCopied;
    bool                                       isLevelDataInvalid;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~LevelCache();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LevelCache() = default;

    explicit LevelCache(::Bedrock::UniqueOwnerPointer<::LevelData>);

    LevelCache(::Bedrock::UniqueOwnerPointer<::LevelData>, ::LevelSummary const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/game_refs/OwnerPtr.h"
#endif
#include "mc/legacy/ActorUniqueID.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class LevelData;
#endif
// clang-format on

class UniqueIDManager {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorUniqueID mLastUniqueID;
    bool const      mIsClientSide;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::ActorUniqueID getNewUniqueID();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    UniqueIDManager(::ActorUniqueID, bool);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    UniqueIDManager();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::OwnerPtr<::UniqueIDManager> setupUniqueIDManager(::LevelData& levelData, bool isClientSide);
#endif
    // NOLINTEND
};

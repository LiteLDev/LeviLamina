#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct UnlockedRecipesPacketPayload {
public:
    // UnlockedRecipesPacketPayload inner types define
    enum class PacketType : uint {
        Empty                    = 0,
        InitiallyUnlockedRecipes = 1,
        NewlyUnlockedRecipes     = 2,
        RemoveUnlockedRecipes    = 3,
        RemoveAllUnlockedRecipes = 4,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::UnlockedRecipesPacketPayload::PacketType mPacketType;
    ::std::vector<::std::string>               mUnlockedRecipes;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~UnlockedRecipesPacketPayload();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    UnlockedRecipesPacketPayload() = default;

    UnlockedRecipesPacketPayload(::std::vector<::std::string>, ::UnlockedRecipesPacketPayload::PacketType);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

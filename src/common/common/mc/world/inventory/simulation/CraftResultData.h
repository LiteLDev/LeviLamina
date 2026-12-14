#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/inventory/network/TypedServerNetId.h"
#include "mc/world/inventory/simulation/ContainerScreenActionResultData.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
struct ContainerScreenActionResult;
#endif
struct RecipeNetIdTag;
// clang-format on

struct CraftResultData : public ::ContainerScreenActionResultData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk30322f;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit CraftResultData(::RecipeNetId const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CraftResultData& operator=(CraftResultData const&);
    CraftResultData();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::std::optional<::RecipeNetId> getRecipeId(::ContainerScreenActionResult const& result);
#endif
    // NOLINTEND
};

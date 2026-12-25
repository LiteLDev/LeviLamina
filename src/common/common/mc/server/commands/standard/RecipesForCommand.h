#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/server/commands/Command.h"
#if !defined(LL_PLAT_A)
#include "mc/server/commands/CommandFlag.h"
#endif
#include "mc/server/commands/CommandItem.h"
#if !defined(LL_PLAT_A)
#include "mc/server/commands/CommandPermissionLevel.h"
#endif
#include "mc/world/item/ItemInstance.h"

// auto generated forward declare list
// clang-format off
class CommandOrigin;
class CommandOutput;
// clang-format on

class RecipesForCommand : public ::Command {
public:
    // RecipesForCommand inner types declare
    // clang-format off
    struct FurnaceRecipe;
    // clang-format on

    // RecipesForCommand inner types define
    struct FurnaceRecipe {
    public:
        // member variables
        // NOLINTBEGIN
        ::HashedString const mFurnaceTag;
        ::ItemInstance const mIngredient;
        ::ItemInstance const mOutput;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::CommandItem mItem;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void execute(::CommandOrigin const&, ::CommandOutput&) const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RecipesForCommand() = default;
    // NOLINTEND
};

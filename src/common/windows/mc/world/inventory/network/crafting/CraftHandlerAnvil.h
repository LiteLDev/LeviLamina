#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/inventory/network/ItemStackNetResult.h"
#include "mc/world/inventory/network/crafting/CraftHandlerBase.h"

// auto generated forward declare list
// clang-format off
class ItemStackRequestActionCraftBase;
class ItemStackRequestActionCraftHandler;
class Player;
class Recipes;
// clang-format on

class CraftHandlerAnvil : public ::CraftHandlerBase {
public:
    // member variables
    // NOLINTBEGIN
    int       mAnvilCost;
    ::Player& mPlayer;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CraftHandlerAnvil() /*override*/ = default;

    virtual ::ItemStackNetResult _handleCraftAction(::ItemStackRequestActionCraftBase const&) /*override*/;

    virtual void _postCraftRequest(bool const wasSuccess) /*override*/;

    virtual ::Recipes const* _getLevelRecipes() const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CraftHandlerAnvil(::Player&, ::ItemStackRequestActionCraftHandler&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CraftHandlerAnvil& operator=(CraftHandlerAnvil const&);
    CraftHandlerAnvil();
    CraftHandlerAnvil(CraftHandlerAnvil const&);
    // NOLINTEND
};

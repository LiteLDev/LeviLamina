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
// clang-format on

class CraftHandlerEnchant : public ::CraftHandlerBase {
public:
    // member variables
    // NOLINTBEGIN
    int       mEnchantCost;
    ::Player& mPlayer;
    bool      mRecalculateOptions;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CraftHandlerEnchant() /*override*/;

    virtual ::ItemStackNetResult
    _handleCraftAction(::ItemStackRequestActionCraftBase const& requestAction) /*override*/;

#if !defined(LL_PLAT_A)
    virtual void _postCraftRequest(bool wasSuccess) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void _postCraftRequest(bool const wasSuccess) /*override*/;
#endif

    virtual void endRequestBatch() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI CraftHandlerEnchant(::Player& player, ::ItemStackRequestActionCraftHandler& craftRequestHandler);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CraftHandlerEnchant(::Player& player, ::ItemStackRequestActionCraftHandler& craftRequestHandler);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CraftHandlerEnchant& operator=(CraftHandlerEnchant const&);
    CraftHandlerEnchant();
    CraftHandlerEnchant(CraftHandlerEnchant const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Player& player, ::ItemStackRequestActionCraftHandler& craftRequestHandler);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)::ItemStackNetResult $_handleCraftAction(
        ::ItemStackRequestActionCraftBase const& requestAction
    );

#if !defined(LL_PLAT_A)
    MCNAPI void $_postCraftRequest(bool wasSuccess);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $_postCraftRequest(bool const wasSuccess);
#endif

    MCNAPI void $endRequestBatch();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

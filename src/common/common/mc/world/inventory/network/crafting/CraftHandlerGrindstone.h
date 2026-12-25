#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/containers/ContainerEnumName.h"
#include "mc/world/inventory/network/ItemStackNetIdVariant.h"
#include "mc/world/inventory/network/ItemStackNetResult.h"
#include "mc/world/inventory/network/crafting/CraftHandlerBase.h"

// auto generated forward declare list
// clang-format off
class ItemStack;
class ItemStackRequestActionCraftBase;
class ItemStackRequestActionCraftHandler;
class Player;
// clang-format on

class CraftHandlerGrindstone : public ::CraftHandlerBase {
public:
    // CraftHandlerGrindstone inner types declare
    // clang-format off
    struct ExperienceAmount;
    // clang-format on

    // CraftHandlerGrindstone inner types define
    struct ExperienceAmount {
    public:
        // member variables
        // NOLINTBEGIN
        int mInput;
        int mAdditional;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::Player&                                  mPlayer;
    ::ItemStackNetIdVariant                    mSrcItemNetId;
    ::CraftHandlerGrindstone::ExperienceAmount mExperienceAmount;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CraftHandlerGrindstone() /*override*/;

    virtual ::ItemStackNetResult
    _handleCraftAction(::ItemStackRequestActionCraftBase const& requestAction) /*override*/;

#if !defined(LL_PLAT_A)
    virtual void _postCraftRequest(bool wasSuccess) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void _postCraftRequest(bool const wasSuccess) /*override*/;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI CraftHandlerGrindstone(::Player& player, ::ItemStackRequestActionCraftHandler& craftRequestHandler);
#endif

    MCNAPI bool
    _resolveNetIdAndValidate(::ContainerEnumName containerNetId, uchar slot, ::ItemStackNetIdVariant const& netId);

#if defined(LL_PLAT_A)
    MCNAPI int _getExperienceFromItem(::ItemStack const& stack) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CraftHandlerGrindstone(::Player& player, ::ItemStackRequestActionCraftHandler& craftRequestHandler);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CraftHandlerGrindstone& operator=(CraftHandlerGrindstone const&);
    CraftHandlerGrindstone();
    CraftHandlerGrindstone(CraftHandlerGrindstone const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI static int _getExperienceFromItem(::ItemStack const& stack);
#endif

    MCNAPI static ::ItemStack _getResultItemWithNoEnchants(
        ::ItemStack&                      result,
        ::std::vector<::ItemStack> const& inputItems,
        bool&                             onlyHasCurses
    );

    MCNAPI static ::std::pair<::ItemStack, ::ItemStackNetIdVariant>
    getResultItem(::ItemStack const& input, ::ItemStack const& additional);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Player& player, ::ItemStackRequestActionCraftHandler& craftRequestHandler);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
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
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

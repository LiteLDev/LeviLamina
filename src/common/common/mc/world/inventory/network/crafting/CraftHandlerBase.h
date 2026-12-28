#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/inventory/network/ItemStackNetResult.h"
#include "mc/world/inventory/network/ItemStackRequestActionType.h"

// auto generated forward declare list
// clang-format off
class ItemStack;
class ItemStackRequestActionCraftBase;
class ItemStackRequestActionCraftHandler;
class Recipes;
#if defined(LL_PLAT_A)
class SimpleSparseContainer;
#endif
struct AllowedAnywhereConsume;
struct ExpectedAnywhereConsume;
struct ExpectedSlotConsume;
struct FullContainerName;
// clang-format on

class CraftHandlerBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ItemStackRequestActionCraftHandler&    mCraftRequestHandler;
    ::ItemStackRequestActionType             mCraftActionType;
    bool                                     mNonImplementedTrustClientResults;
    ::std::vector<::ExpectedSlotConsume>     mExpectedSlotConsumes;
    ::std::vector<::ExpectedAnywhereConsume> mExpectedAnywhereConsumes;
    ::std::vector<::AllowedAnywhereConsume>  mAllowedAnywhereConsumes;
    bool                                     mIsCraftRequest;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CraftHandlerBase();

    virtual ::ItemStackNetResult
    handleConsumedItem(::FullContainerName const& openContainerNetId, uchar slot, ::ItemStack const& consumedItem);

    virtual ::ItemStackNetResult preHandleAction(::ItemStackRequestActionType requestActionType);

    virtual void endRequestBatch();

    virtual ::ItemStackNetResult _handleCraftAction(::ItemStackRequestActionCraftBase const& requestAction) = 0;

    virtual void _postCraftRequest(bool wasSuccess);

    virtual ::Recipes const* _getLevelRecipes() const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit CraftHandlerBase(::ItemStackRequestActionCraftHandler& craftRequestHandler);

    MCNAPI bool _isNonImplementedTrustClientResults() const;

    MCNAPI ::std::shared_ptr<::SimpleSparseContainer>
    _tryGetSparseContainer(::FullContainerName const& openContainerId);

    MCNAPI ::ItemStackNetResult endRequest(::ItemStackNetResult currentResult);

    MCNAPI ::ItemStackNetResult
    handleCraftAction(::ItemStackRequestActionCraftBase const& requestAction, ::ItemStackNetResult currentResult);

    MCNAPI bool isCraftRequest();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void postRequest(bool wasSuccess);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit CraftHandlerBase(::ItemStackRequestActionCraftHandler& craftRequestHandler);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CraftHandlerBase& operator=(CraftHandlerBase const&);
    CraftHandlerBase();
    CraftHandlerBase(CraftHandlerBase const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ItemStackRequestActionCraftHandler& craftRequestHandler);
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
    LL_PLATVAL_CA(MCAPI, MCNAPI)::ItemStackNetResult $handleConsumedItem(
        ::FullContainerName const& openContainerNetId,
        uchar                      slot,
        ::ItemStack const&         consumedItem
    );

    MCNAPI ::ItemStackNetResult $preHandleAction(::ItemStackRequestActionType requestActionType);

    MCNAPI void $endRequestBatch();

    MCNAPI void $_postCraftRequest(bool wasSuccess);

    MCNAPI ::Recipes const* $_getLevelRecipes() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

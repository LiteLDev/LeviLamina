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

#if !defined(LL_PLAT_A)
    virtual ::ItemStackNetResult
    handleConsumedItem(::FullContainerName const& openContainerNetId, uchar slot, ::ItemStack const& consumedItem);
#endif

#if defined(LL_PLAT_A)
    virtual ::ItemStackNetResult handleConsumedItem(
        ::FullContainerName const& openContainerNetId,
        uchar const                slot,
        ::ItemStack const&         consumedItem
    );
#endif

    virtual ::ItemStackNetResult preHandleAction(::ItemStackRequestActionType requestActionType);

    virtual void endRequestBatch();

    virtual ::ItemStackNetResult _handleCraftAction(::ItemStackRequestActionCraftBase const& requestAction) = 0;

#if !defined(LL_PLAT_A)
    virtual void _postCraftRequest(bool wasSuccess);
#endif

#if defined(LL_PLAT_A)
    virtual void _postCraftRequest(bool const wasSuccess);
#endif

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

    MCNAPI ::ItemStackNetResult endRequest(::ItemStackNetResult const currentResult);

    MCNAPI ::ItemStackNetResult
    handleCraftAction(::ItemStackRequestActionCraftBase const& requestAction, ::ItemStackNetResult const currentResult);

    MCNAPI bool isCraftRequest();
#endif

#if !defined(LL_PLAT_A)
    MCAPI void postRequest(bool wasSuccess);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void postRequest(bool const wasSuccess);
#endif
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
#if !defined(LL_PLAT_A)
    MCAPI ::ItemStackNetResult
    $handleConsumedItem(::FullContainerName const& openContainerNetId, uchar slot, ::ItemStack const& consumedItem);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::ItemStackNetResult $handleConsumedItem(
        ::FullContainerName const& openContainerNetId,
        uchar const                slot,
        ::ItemStack const&         consumedItem
    );
#endif

    MCNAPI ::ItemStackNetResult $preHandleAction(::ItemStackRequestActionType requestActionType);

    MCNAPI void $endRequestBatch();

#if !defined(LL_PLAT_A)
    MCNAPI void $_postCraftRequest(bool wasSuccess);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $_postCraftRequest(bool const wasSuccess);
#endif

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

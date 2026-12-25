#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/inventory/network/ItemStackRequestScope.h"

// auto generated forward declare list
// clang-format off
class ContainerController;
class ItemInstance;
#if !defined(LL_PLAT_S)
struct ItemStackRequestIdTag;
#endif
struct ItemTransferAmount;
struct SlotData;
#if !defined(LL_PLAT_S)
template <typename T0, typename T1, T1 T2> class TypedClientNetId;
#endif
// clang-format on

struct CreateContainerItemScope {
public:
    // member variables
    // NOLINTBEGIN
    ::SlotData const* const                  mSrcSlot;
    ::std::shared_ptr<::ContainerController> mCreatedItemContainerController;
    ::ItemStackRequestScope                  mItemStackRequestScope;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI CreateContainerItemScope(
        ::ItemStackRequestScope&&                requestScope,
        ::SlotData const&                        createdItemOutputSlot,
        ::ItemInstance const&                    item,
        ::ItemTransferAmount                     takeAmount,
        ::std::shared_ptr<::ContainerController> createdItemOutputContainerController
    );

    MCNAPI ~CreateContainerItemScope();

    MCNAPI void _createItemStack(
        ::ItemStackRequestId const& currentRequestId,
        ::SlotData const&           createdItemOutputSlot,
        ::ItemInstance const&       item,
        ::ItemTransferAmount        takeAmount
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CreateContainerItemScope() = default;

    explicit CreateContainerItemScope(::std::nullptr_t);

    CreateContainerItemScope(::CreateContainerItemScope const&) = default;

    CreateContainerItemScope(::CreateContainerItemScope&&) = default;

#if defined(LL_PLAT_S)
    CreateContainerItemScope(
        ::ItemStackRequestScope&&                requestScope,
        ::SlotData const&                        createdItemOutputSlot,
        ::ItemInstance const&                    item,
        ::ItemTransferAmount                     takeAmount,
        ::std::shared_ptr<::ContainerController> createdItemOutputContainerController
    );
#endif

    explicit CreateContainerItemScope(::SlotData const&);

#if defined(LL_PLAT_S)
    ~CreateContainerItemScope() = default;
#endif

    ::CreateContainerItemScope& operator=(::CreateContainerItemScope const&) = default;

    ::CreateContainerItemScope& operator=(::CreateContainerItemScope&&) = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static ::CreateContainerItemScope _createInnerScope(
        ::ItemStackRequestScope const&           requestScope,
        ::SlotData const&                        createdItemOutputSlot,
        ::ItemInstance const&                    item,
        ::ItemTransferAmount                     takeAmount,
        ::std::shared_ptr<::ContainerController> createdItemOutputContainerController
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(
        ::ItemStackRequestScope&&                requestScope,
        ::SlotData const&                        createdItemOutputSlot,
        ::ItemInstance const&                    item,
        ::ItemTransferAmount                     takeAmount,
        ::std::shared_ptr<::ContainerController> createdItemOutputContainerController
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

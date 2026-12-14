#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/containers/IContainerTransfer.h"

// auto generated forward declare list
// clang-format off
class ContainerManagerController;
struct ContainerScreenActionResult;
struct ContainerTransferScope;
// clang-format on

class ContainerTransferClient : public ::IContainerTransfer {
public:
    // member variables
    // NOLINTBEGIN
    ::std::weak_ptr<::ContainerManagerController> mContainerManagerController;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~ContainerTransferClient() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~ContainerTransferClient() /*override*/;
#endif

    virtual ::std::unique_ptr<::ContainerTransferScope> preTransfer() /*override*/;

    virtual void
    postTransfer(::ContainerTransferScope* transferScope, ::ContainerScreenActionResult const& result) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ContainerTransferClient(::std::weak_ptr<::ContainerManagerController> containerManagerController);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit ContainerTransferClient(::std::weak_ptr<::ContainerManagerController> containerManagerController);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ContainerTransferClient();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::weak_ptr<::ContainerManagerController> containerManagerController);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ::std::unique_ptr<::ContainerTransferScope> $preTransfer();

    MCNAPI void $postTransfer(::ContainerTransferScope* transferScope, ::ContainerScreenActionResult const& result);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

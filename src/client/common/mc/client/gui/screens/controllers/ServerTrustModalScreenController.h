#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/screens/controllers/MinecraftScreenController.h"

// auto generated forward declare list
// clang-format off
class MinecraftScreenModel;
namespace Bedrock::Threading { template <typename T0> class AsyncPromise; }
// clang-format on

class ServerTrustModalScreenController : public ::MinecraftScreenController {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string               mServerAddress;
    ::ll::UntypedStorage<8, 24> mResultPromise;
    bool                        mHasDisplayedModal;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::ui::DirtyFlag tick() /*override*/;

    virtual ~ServerTrustModalScreenController() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) ServerTrustModalScreenController(::std::shared_ptr<::MinecraftScreenModel> model, ::std::string serverAddress, ::Bedrock::Threading::AsyncPromise<bool> resultPromise);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServerTrustModalScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void* $constructor(
        ::std::shared_ptr<::MinecraftScreenModel> model,
        ::std::string                             serverAddress,
        ::Bedrock::Threading::AsyncPromise<bool>  resultPromise
    );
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
    LL_PLATVAL_SC(MCNAPI, MCAPI)::ui::DirtyFlag $tick();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForEnableNonOwnerReferences();
#endif
    // NOLINTEND
};

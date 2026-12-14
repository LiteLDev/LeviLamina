#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/input/MinecraftInputHandler.h"

// auto generated forward declare list
// clang-format off
class ClientMoveInputHandler;
// clang-format on

class VanillaInputHandler : public ::MinecraftInputHandler {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::unique_ptr<::ClientMoveInputHandler> _createClientMoveInputHandler() /*override*/;

    virtual ~VanillaInputHandler() /*override*/ = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::unique_ptr<::ClientMoveInputHandler> $_createClientMoveInputHandler();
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

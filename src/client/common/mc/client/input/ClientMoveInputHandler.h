#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/input/enums/FocusImpact.h"
#include "mc/input/MoveInputState.h"

// auto generated forward declare list
// clang-format off
class IClientInstance;
class InputHandler;
struct MoveInputComponent;
// clang-format on

class ClientMoveInputHandler {
public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual ~ClientMoveInputHandler() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~ClientMoveInputHandler();
#endif

    virtual void registerInputHandlers(::InputHandler& inputHandler, ::IClientInstance const& client) = 0;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void _registerButtonDownTracking(
        ::InputHandler&        inputHandler,
        ::std::string const&   buttonName,
        ::MoveInputState::Flag setting
    );

    MCNAPI static void _registerButtonStateTracking(
        ::InputHandler&        inputHandler,
        ::std::string const&   buttonName,
        ::MoveInputState::Flag setting
    );

    MCNAPI static void _registerButtonStateTracking(
        ::InputHandler&      inputHandler,
        ::std::string const& buttonName,
        uchar MoveInputState::* bitfield,
        uchar                   bitmask
    );

    MCNAPI static void _registerButtonUpTracking(
        ::InputHandler&        inputHandler,
        ::std::string const&   buttonName,
        ::MoveInputState::Flag setting
    );

    MCNAPI static void _toggleClientSneak(::FocusImpact, ::IClientInstance& client);

    MCNAPI static void _toggleClientSprint(::FocusImpact, ::IClientInstance& client);

    MCNAPI static void _updateClientMoveVector(float x, float y, ::FocusImpact, ::IClientInstance& client);

    LL_PLATVAL_SC(MCNAPI, MCAPI) static ::MoveInputComponent* getMoveInput(::IClientInstance& client);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

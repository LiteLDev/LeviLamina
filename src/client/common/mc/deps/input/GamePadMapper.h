#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/input/GameControllerMapper.h"
#include "mc/deps/input/InputDeviceMapper.h"
#include "mc/deps/input/InputMode.h"
#include "mc/deps/input/enums/ButtonState.h"
#include "mc/deps/input/enums/DirectionId.h"
#include "mc/deps/input/interface/GameControllerStickEvent.h"
#include "mc/deps/input/interface/GameControllerStickState.h"

// auto generated forward declare list
// clang-format off
class IGameController;
struct GameControllerInputMapping;
struct InputMapping;
// clang-format on

class GamePadMapper : public ::GameControllerMapper {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::InputMode getInputMode() const /*override*/;

    virtual ::std::vector<::std::weak_ptr<::IGameController>> _getGameControllers() /*override*/;

    virtual ::GameControllerInputMapping const&
    getGameControllerMapping(::InputMapping const& inputMapping) /*override*/;

    virtual ~GamePadMapper() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI GamePadMapper();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    GamePadMapper() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::InputMode $getInputMode() const;

    MCNAPI ::std::vector<::std::weak_ptr<::IGameController>> $_getGameControllers();

    MCNAPI ::GameControllerInputMapping const& $getGameControllerMapping(::InputMapping const& inputMapping);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

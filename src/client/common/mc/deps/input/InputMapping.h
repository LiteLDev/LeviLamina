#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/input/GameControllerInputMapping.h"
#include "mc/deps/input/KeyboardInputMapping.h"
#include "mc/deps/input/MouseInputMapping.h"
#include "mc/deps/input/TestAutoInputMapping.h"
#include "mc/deps/input/TouchInputMapping.h"
#include "mc/deps/input/enums/DirectionId.h"

// auto generated forward declare list
// clang-format off
struct ChordButtonMapping;
struct DeviceButtonMapping;
// clang-format on

struct InputMapping {
public:
    // member variables
    // NOLINTBEGIN
    ::KeyboardInputMapping               keyboardMapping;
    ::MouseInputMapping                  mouseMapping;
    ::TouchInputMapping                  touchMapping;
    ::GameControllerInputMapping         gamePadMapping;
    ::TestAutoInputMapping               testAutoMapping;
    ::std::vector<::ChordButtonMapping>  chordButtonMapping;
    ::std::vector<::DeviceButtonMapping> deviceButtonMapping;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI InputMapping();

    LL_PLATVAL_SC(MCNAPI, MCAPI) InputMapping(::InputMapping const&);

    MCNAPI InputMapping(
        ::KeyboardInputMapping&               aKeyboardMapping,
        ::MouseInputMapping&                  mouseMapping,
        ::TouchInputMapping&                  aTouchMapping,
        ::GameControllerInputMapping&         aGamePadMapping,
        ::TestAutoInputMapping&               aTestAutoMapping,
        ::std::vector<::ChordButtonMapping>&  aChordButtonMapping,
        ::std::vector<::DeviceButtonMapping>& aDeviceButtonMapping
    );

    LL_PLATVAL_SC(MCNAPI, MCAPI) ~InputMapping();

    MCNAPI ::std::vector<::std::string> getButtonDifference(::InputMapping const* otherMapping) const;

    MCNAPI ::std::vector<::DirectionId> getStickDifference(::InputMapping const* otherMapping) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    InputMapping& operator=(InputMapping const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

    LL_PLATVAL_SC(MCNAPI, MCAPI) void* $constructor(::InputMapping const&);

    MCNAPI void* $constructor(
        ::KeyboardInputMapping&               aKeyboardMapping,
        ::MouseInputMapping&                  mouseMapping,
        ::TouchInputMapping&                  aTouchMapping,
        ::GameControllerInputMapping&         aGamePadMapping,
        ::TestAutoInputMapping&               aTestAutoMapping,
        ::std::vector<::ChordButtonMapping>&  aChordButtonMapping,
        ::std::vector<::DeviceButtonMapping>& aDeviceButtonMapping
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void $destructor();
    // NOLINTEND
};

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/input/InputDeviceMapper.h"
#include "mc/deps/input/InputMode.h"
#include "mc/deps/input/enums/ButtonState.h"
#include "mc/deps/input/enums/DirectionId.h"

// auto generated forward declare list
// clang-format off
class BindingFactory;
class IGameController;
class InputEventQueue;
struct ControllerIDtoClientMap;
struct GameControllerButtonEvent;
struct GameControllerInputMapping;
struct GameControllerStickEvent;
struct InputMapping;
// clang-format on

class GameControllerMapper : public ::InputDeviceMapper {
public:
    // GameControllerMapper inner types declare
    // clang-format off
    struct ButtonAttributes;
    struct DirectionAttributes;
    struct GamepadStickTurnData;
    struct TriggerState;
    struct GameControllerMappingData;
    // clang-format on

    // GameControllerMapper inner types define
#if defined(LL_PLAT_C)
    using GameControllerButtonId = int;
#endif

    using GamePadButtonToButtonIdMap = ::std::unordered_multimap<int, ::GameControllerMapper::ButtonAttributes>;

    using GamePadExclusiveButtonIdSet = ::std::set<uint>;

    using GamePadStickDirectionToButtonIdMap = ::std::unordered_multimap<::DirectionId, uint>;

    using GamePadStickEvents = ::std::unordered_map<int, ::GameControllerStickEvent>;

#if defined(LL_PLAT_C)
    using GamePadStickId = int;
#endif

    using GamePadStickToButtonIdMap = ::std::unordered_multimap<int, uint>;

    using GamePadStickToDirectionIdMap = ::std::unordered_multimap<int, ::GameControllerMapper::DirectionAttributes>;

#if defined(LL_PLAT_C)
    using GamePadTriggerId = int;
#endif

    using GamePadTriggerToButtonIdMap = ::std::unordered_multimap<int, ::GameControllerMapper::TriggerState>;

    struct ButtonAttributes {
    public:
        // member variables
        // NOLINTBEGIN
        uint  nameId;
        float repeatInterval;
        // NOLINTEND
    };

    struct DirectionAttributes {
    public:
        // member variables
        // NOLINTBEGIN
        ::DirectionId id;
        int           xAxis;
        int           yAxis;
        bool          raiseTurnEvents;
        // NOLINTEND
    };

    struct GamepadStickTurnData {
    public:
        // member variables
        // NOLINTBEGIN
        bool        turnStickActive;
        ::glm::vec2 lastTurnStickPos;
        int         controllerId;
        // NOLINTEND
    };

    struct TriggerState {
    public:
        // member variables
        // NOLINTBEGIN
        uint          id;
        ::ButtonState currentState;
        float         triggerThreshold;
        // NOLINTEND
    };

    struct GameControllerMappingData {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::unordered_multimap<int, ::GameControllerMapper::ButtonAttributes>    mGamePadButtonToButtonIdMap;
        ::std::unordered_multimap<int, ::GameControllerMapper::TriggerState>        mTriggerToButtonIdMap;
        ::std::unordered_multimap<int, ::GameControllerMapper::DirectionAttributes> mStickToDirectionIdMap;
        ::std::unordered_multimap<int, uint>                                        mStickToButtonIdMap;
        ::std::unordered_multimap<::DirectionId, uint>                              mStickDirectionToButtonIdMap;
        ::std::set<uint>                                                            mExclusiveButtonIdSet;
        ::std::unordered_map<int, ::GameControllerStickEvent>                       mPreviousStickEvents;
        bool                                                                        mMappingChanged;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~GameControllerMappingData();

        MCNAPI ::GameControllerMapper::GameControllerMappingData&
        operator=(::GameControllerMapper::GameControllerMappingData&&);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        GameControllerMappingData& operator=(GameControllerMappingData const&);
        GameControllerMappingData();
        GameControllerMappingData(GameControllerMappingData const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    double                                                                       mLastTime;
    ::std::unordered_map<int, double>                                            mLastTurnButtonTimeSeconds;
    ::std::vector<::GameControllerMapper::GamepadStickTurnData>                  mStickTurnData;
    ::std::unordered_map<int, ::GameControllerMapper::GameControllerMappingData> mPerIdMappings;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void setMapping(
        ::InputEventQueue&      eventQueue,
        ::BindingFactory const& bindingFactory,
        ::InputMapping const&   inputMapping,
        int                     controllerId
    ) /*override*/;

    virtual void clearMapping(int controllerId) /*override*/;

    virtual bool tick(
        ::InputEventQueue&                                              eventQueue,
        ::Bedrock::NotNullNonOwnerPtr<::ControllerIDtoClientMap> const& map
    ) /*override*/;

    virtual ::InputMode getInputMode() const /*override*/;

    virtual void changeControllerId(int oldId, int newId) /*override*/;

    virtual ::std::vector<::std::weak_ptr<::IGameController>> _getGameControllers() = 0;

    virtual ::GameControllerInputMapping const& getGameControllerMapping(::InputMapping const& inputMapping) = 0;

    virtual ~GameControllerMapper() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI GameControllerMapper();
#endif

    MCNAPI void _enqueueButtonDownUpEvents(
        ::InputEventQueue&                            eventQueue,
        ::GameControllerMapper::GamepadStickTurnData& turnData,
        ::DirectionId                                 direction
    );

    MCNAPI void _handleButtonEvent(
        ::InputEventQueue&                 eventQueue,
        ::GameControllerButtonEvent const& buttonEvent,
        int                                controllerId,
        int                                alternateControllerId
    );

    MCNAPI void
    _handleStickEvent(::InputEventQueue& eventQueue, ::GameControllerStickEvent const& stickEvent, int controllerId);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    GameControllerMapper() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor();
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
    MCNAPI void $setMapping(
        ::InputEventQueue&      eventQueue,
        ::BindingFactory const& bindingFactory,
        ::InputMapping const&   inputMapping,
        int                     controllerId
    );

    MCNAPI void $clearMapping(int controllerId);

    MCNAPI bool
    $tick(::InputEventQueue& eventQueue, ::Bedrock::NotNullNonOwnerPtr<::ControllerIDtoClientMap> const& map);

    MCNAPI ::InputMode $getInputMode() const;

    MCNAPI void $changeControllerId(int oldId, int newId);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

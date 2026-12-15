#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/input/InputBindingMode.h"
#include "mc/deps/input/InputMode.h"
#include "mc/deps/input/enums/ButtonState.h"
#include "mc/deps/input/enums/DirectionId.h"
#include "mc/deps/input/enums/FocusImpact.h"
#include "mc/deps/input/enums/RawInputType.h"

// auto generated forward declare list
// clang-format off
class BindingFactoryMap;
class ButtonChordTracker;
class ButtonRepeater;
class IClientInstance;
class IMinecraftGame;
class InputDeviceMapper;
class InputEventQueue;
class InputMappingFactoryMap;
class InputRenderContext;
namespace Input::Debug { class ISplitscreenRedirect; }
struct ClearPointerLocationWithIdEventData;
struct ControlOptionEventData;
struct ControllerIDtoClientMap;
struct InputMapping;
struct NumberOfEnabledControlOptionsEventData;
struct OverlappingControlsEventData;
struct PointerLocationEventData;
struct PointerLocationWithIdEventData;
struct TouchPadTouchEventData;
// clang-format on

class InputHandler {
public:
    // InputHandler inner types declare
    // clang-format off
    struct InputHandlerState;
    // clang-format on

    // InputHandler inner types define
    using AddClientHandler = ::std::function<void(::IMinecraftGame*, int, bool)>;

    using AnyInputHandler = ::std::function<void(::IClientInstance&)>;

    using ButtonHandlerMap =
        ::std::multimap<uint, ::std::pair<bool, ::std::function<void(::FocusImpact, ::IClientInstance&)>>>;

    using ButtonPressHandler = ::std::function<void(::FocusImpact, ::IClientInstance&)>;

    using ChangeUserHandler = ::std::function<void(::IMinecraftGame*, int, bool)>;

    using ClearPointerLocationWithIdHandler =
        ::std::function<void(::ClearPointerLocationWithIdEventData const&, ::IClientInstance&)>;

    using ClearPointerLocationWithIdHandlers =
        ::std::vector<::std::function<void(::ClearPointerLocationWithIdEventData const&, ::IClientInstance&)>>;

    using ClearPointerLocationsHandler = ::std::function<void(::IClientInstance&)>;

    using ClearPointerLocationsHandlers = ::std::vector<::std::function<void(::IClientInstance&)>>;

    using ControlOptionHandler = ::std::function<void(::ControlOptionEventData const&, ::IClientInstance&)>;

    using ControlOptionHandlers =
        ::std::vector<::std::function<void(::ControlOptionEventData const&, ::IClientInstance&)>>;

    using ControllerConnectionStateChangeHandler = ::std::function<void(::IClientInstance&, bool, int)>;

    using DirectionHandler = ::std::function<void(float, float, ::FocusImpact, ::IClientInstance&)>;

    using DirectionHandlerMap =
        ::std::multimap<::DirectionId, ::std::function<void(float, float, ::FocusImpact, ::IClientInstance&)>>;

    using InputModeHandler = ::std::function<void(::InputMode, ::IClientInstance&)>;

    using InputModeHandlers = ::std::vector<::std::function<void(::InputMode, ::IClientInstance&)>>;

    using NumberOfEnabledControlOptionsHandler =
        ::std::function<void(::NumberOfEnabledControlOptionsEventData const&, ::IClientInstance&)>;

    using NumberOfEnabledControlOptionsHandlers =
        ::std::vector<::std::function<void(::NumberOfEnabledControlOptionsEventData const&, ::IClientInstance&)>>;

    using OverlappingControlsHandler = ::std::function<void(::OverlappingControlsEventData const&, ::IClientInstance&)>;

    using OverlappingControlsHandlers =
        ::std::vector<::std::function<void(::OverlappingControlsEventData const&, ::IClientInstance&)>>;

    using PointerLocationHandler =
        ::std::function<void(::PointerLocationEventData const&, ::FocusImpact, ::IClientInstance&)>;

    using PointerLocationHandlers =
        ::std::vector<::std::function<void(::PointerLocationEventData const&, ::FocusImpact, ::IClientInstance&)>>;

    using PointerLocationWithIdHandler =
        ::std::function<void(::PointerLocationWithIdEventData const&, ::IClientInstance&)>;

    using PointerLocationWithIdHandlers =
        ::std::vector<::std::function<void(::PointerLocationWithIdEventData const&, ::IClientInstance&)>>;

    using PointerLocationWithIdHandlersMap =
        ::std::map<uint, ::std::function<void(::PointerLocationWithIdEventData const&, ::IClientInstance&)>>;

    using PotentialOverlappingControlsHandler = ::std::function<void(::IClientInstance&)>;

    using PotentialOverlappingControlsHandlers = ::std::vector<::std::function<void(::IClientInstance&)>>;

    using RawInputHandler = ::std::function<void(int, ::RawInputType, ::ButtonState, bool, ::IClientInstance&)>;

    using TextCharHandler = ::std::function<void(::std::string const&, ::FocusImpact, ::IClientInstance&)>;

    using TextCharHandlers =
        ::std::vector<::std::function<void(::std::string const&, ::FocusImpact, ::IClientInstance&)>>;

    using TouchPadHandlers =
        ::std::vector<::std::function<void(::TouchPadTouchEventData const&, ::FocusImpact, ::IClientInstance&)>>;

    using TouchPadTouchHandler =
        ::std::function<void(::TouchPadTouchEventData const&, ::FocusImpact, ::IClientInstance&)>;

#if defined(LL_PLAT_C)
    using TurnHandler = ::std::function<void(float, float, ::FocusImpact, ::IClientInstance&)>;

    using VectorHandler = ::std::function<void(short, float, float, float, ::FocusImpact, ::IClientInstance&)>;

    using VectorHandlers =
        ::std::vector<::std::function<void(short, float, float, float, ::FocusImpact, ::IClientInstance&)>>;
#endif

    struct InputHandlerState {
    public:
        // member variables
        // NOLINTBEGIN
        ::InputMode                  mCurrentInputMode;
        ::InputBindingMode           mCurrentBindingMode;
        ::std::vector<::std::string> mInputMappingStack;
        ::std::unordered_set<uint>   mButtonsDown;
        ::std::unordered_set<int>    mTriggeredChordsSources;
        int                          mCurrentChordSource;
        bool                         mSuspendInput;
        bool                         mSuspendDirectionalInput;
        bool                         mDisableInput;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~InputHandlerState();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::function<void(::InputMode, ::IClientInstance&)>> mInputModeHandlers;
    ::std::multimap<uint, ::std::pair<bool, ::std::function<void(::FocusImpact, ::IClientInstance&)>>>
        mButtonDownHandlerMap;
    ::std::multimap<uint, ::std::pair<bool, ::std::function<void(::FocusImpact, ::IClientInstance&)>>>
                                                                                                  mButtonUpHandlerMap;
    ::std::vector<::std::function<void(::std::string const&, ::FocusImpact, ::IClientInstance&)>> mTextCharHandlers;
    ::std::vector<::std::function<void(::PointerLocationEventData const&, ::FocusImpact, ::IClientInstance&)>>
        mPointerLocationHandlers;
    ::std::vector<::std::function<void(::PointerLocationWithIdEventData const&, ::IClientInstance&)>>
        mPointerLocationWithIdHandlers;
    ::std::vector<::std::function<void(::ClearPointerLocationWithIdEventData const&, ::IClientInstance&)>>
                                                             mClearPointerLocationWithIdHandlers;
    ::std::vector<::std::function<void(::IClientInstance&)>> mClearPointerLocationsHandlers;
    ::std::multimap<::DirectionId, ::std::function<void(float, float, ::FocusImpact, ::IClientInstance&)>>
                                                                                        mDirectionHandlerMap;
    ::std::function<void(::IClientInstance&)>                                           mAnyInputHandler;
    ::std::function<void(int, ::RawInputType, ::ButtonState, bool, ::IClientInstance&)> mRawInputHandler;
    ::std::function<void(::IMinecraftGame*, int, bool)>                                 mAddClientHandler;
    ::std::function<void(::IMinecraftGame*, int, bool)>                                 mChangeUserHandler;
    ::std::function<void(::IClientInstance&, bool, int)> mControllerConnectionStateChangeHandler;
    ::std::vector<::std::function<void(::TouchPadTouchEventData const&, ::FocusImpact, ::IClientInstance&)>>
        mTouchPadHandlers;
    ::std::map<uint, ::std::function<void(::PointerLocationWithIdEventData const&, ::IClientInstance&)>>
                                                                                              mCustomZoneHandlers;
    ::std::vector<::std::function<void(::ControlOptionEventData const&, ::IClientInstance&)>> mControlOptionHandlers;
    ::std::vector<::std::function<void(::NumberOfEnabledControlOptionsEventData const&, ::IClientInstance&)>>
        mNumberOfEnabledControlOptionsHandlers;
    ::std::vector<::std::function<void(::OverlappingControlsEventData const&, ::IClientInstance&)>>
                                                                 mOverlappingControlsHandlers;
    ::std::vector<::std::function<void(::IClientInstance&)>>     mPotentialOverlappingControlsHandlers;
    ::std::unique_ptr<::InputEventQueue>                         mInputEventQueue;
    ::std::unique_ptr<::ButtonChordTracker>                      mChordTracker;
    ::std::unique_ptr<::ButtonRepeater>                          mButtonRepeater;
    ::std::vector<::std::unique_ptr<::InputDeviceMapper>>        mInputDeviceMappers;
    ::BindingFactoryMap&                                         mBindingFactoryMap;
    ::InputMappingFactoryMap&                                    mInputMappingFactoryMap;
    ::std::unordered_map<int, ::InputHandler::InputHandlerState> mPerIdState;
    int                                                          mPrimaryGameControllerId;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI InputHandler(
        ::BindingFactoryMap&                                                       bindingFactoryMap,
        ::InputMappingFactoryMap&                                                  mappingFactoryMap,
        ::InputMode                                                                startingInputMode,
        ::Bedrock::NotNullNonOwnerPtr<::Input::Debug::ISplitscreenRedirect> const& debugSplitscreenInputRedirect
    );

    LL_PLATVAL_SC(MCNAPI, MCAPI) ~InputHandler();

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void _handleMappingChange(::InputMapping const* newMapping, ::InputMapping const* oldMapping, int controllerId);

    MCNAPI void changeControllerId(int oldId, int newId);

#if defined(LL_PLAT_A)
    MCNAPI void clearInputDeviceQueues();

    MCNAPI void clearInputDeviceQueuesForFrame();

    MCNAPI void clearInputMapping(int controllerId);
#endif

    MCNAPI void clearInvalidDownKeys(int controllerId);

#if defined(LL_PLAT_A)
    MCNAPI ::std::string const& getCurrentInputMapping(int controllerId) const;
#endif

    MCNAPI ::InputMode getCurrentInputMode(int controllerId) const;

    MCNAPI void initNewControllerIdOwner(int controllerId, ::InputMode initialInputMode);

    MCNAPI void popInputMapping(int controllerId);

    MCNAPI void pushInputMapping(::std::string const& mappingName, int controllerId);

    MCNAPI void refreshInputMapping(int controllerId);

    MCNAPI void registerAddClientHandler(::std::function<void(::IMinecraftGame*, int, bool)> handler);

    MCNAPI void registerAnyInputHandler(::std::function<void(::IClientInstance&)> handler);

    MCAPI void registerButtonDownHandler(
        ::std::string                                            buttonName,
        ::std::function<void(::FocusImpact, ::IClientInstance&)> handler,
        bool                                                     suspendable
    );

    MCAPI void registerButtonUpHandler(
        ::std::string                                            buttonName,
        ::std::function<void(::FocusImpact, ::IClientInstance&)> handler,
        bool                                                     suspendable
    );

    MCNAPI void registerChangeUserHandler(::std::function<void(::IMinecraftGame*, int, bool)> handler);

    MCNAPI void registerClearPointerLocationWithIdHandler(
        ::std::function<void(::ClearPointerLocationWithIdEventData const&, ::IClientInstance&)> handler
    );

    MCNAPI void registerClearPointerLocationsHandler(::std::function<void(::IClientInstance&)> handler);

    MCNAPI void
    registerControlOptionHandler(::std::function<void(::ControlOptionEventData const&, ::IClientInstance&)> handler);

    MCNAPI void
    registerControllerConnectionStateChangeHandler(::std::function<void(::IClientInstance&, bool, int)> handler);

#if defined(LL_PLAT_A)
    MCNAPI void registerDirectionHandler(
        ::DirectionId                                                          directionId,
        ::std::function<void(float, float, ::FocusImpact, ::IClientInstance&)> handler
    );

    MCNAPI void registerInputDeviceMapper(::std::unique_ptr<::InputDeviceMapper> mapper);
#endif

    MCNAPI void registerInputModeHandler(::std::function<void(::InputMode, ::IClientInstance&)> handler);

    MCNAPI void registerNumberOfEnabledControlOptionsHandler(
        ::std::function<void(::NumberOfEnabledControlOptionsEventData const&, ::IClientInstance&)> handler
    );

    MCNAPI void registerOverlappingControlsHandler(
        ::std::function<void(::OverlappingControlsEventData const&, ::IClientInstance&)> handler
    );

    MCNAPI void registerPointerLocationHandler(
        ::std::function<void(::PointerLocationEventData const&, ::FocusImpact, ::IClientInstance&)> handler
    );

    MCNAPI void registerPointerLocationWithIdHandler(
        ::std::function<void(::PointerLocationWithIdEventData const&, ::IClientInstance&)> handler
    );

    MCNAPI void registerPotentialOverlappingControlsHandler(::std::function<void(::IClientInstance&)> handler);

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void registerRawInputHandler(
        ::std::function<void(int, ::RawInputType, ::ButtonState, bool, ::IClientInstance&)> handler
    );

    MCNAPI void
    registerTextCharHandler(::std::function<void(::std::string const&, ::FocusImpact, ::IClientInstance&)> handler);

    MCNAPI void registerTouchPadTouchHandler(
        ::std::function<void(::TouchPadTouchEventData const&, ::FocusImpact, ::IClientInstance&)> handler
    );

    MCNAPI void releaseButtonsAndSticks(::std::string const& currentMappingName, int controllerId);

    MCNAPI void render(::InputRenderContext& renderContext) const;

#if defined(LL_PLAT_A)
    MCNAPI void setDisableInput(bool disable, int controllerId);

    MCNAPI void setInputBindingMode(::InputBindingMode mode, int controllerId);

    MCNAPI void setSuspendDirectionalInput(bool suspendDirectionalInput, int controllerId);

    MCNAPI void setSuspendInput(bool suspendInput, int controllerId);

    MCNAPI void setWindowSize(int width, int height);
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void tick(
        ::IMinecraftGame*                                               mcGame,
        ::IClientInstance&                                              primaryClientInstance,
        ::Bedrock::NotNullNonOwnerPtr<::ControllerIDtoClientMap> const& controllerClientMap,
        bool                                                            allowMultipleClients
    );

    MCNAPI void updateInputMapping(::std::string const& mappingName, int controllerId);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    InputHandler& operator=(InputHandler const&);
    InputHandler();
    InputHandler(InputHandler const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::BindingFactoryMap&                                                       bindingFactoryMap,
        ::InputMappingFactoryMap&                                                  mappingFactoryMap,
        ::InputMode                                                                startingInputMode,
        ::Bedrock::NotNullNonOwnerPtr<::Input::Debug::ISplitscreenRedirect> const& debugSplitscreenInputRedirect
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void $destructor();
    // NOLINTEND
};

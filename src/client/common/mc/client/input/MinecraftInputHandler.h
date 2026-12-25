#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/game/IConfigListener.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Publisher.h"
#include "mc/deps/input/InputMode.h"
#include "mc/deps/input/enums/ButtonState.h"
#include "mc/deps/input/enums/RawInputType.h"

// auto generated forward declare list
// clang-format off
class ClientMoveInputHandler;
class Config;
class IAdvancedGraphicsOptions;
class IClientInstance;
class IGameModuleApp;
class IMinecraftGame;
class InputHandler;
class InputSettingsHandler;
class MinecraftBindingFactoryMap;
class MinecraftInputHandlerProxy;
class MinecraftInputMappingFactoryMap;
class MouseMapper;
class SplitscreenJoinListener;
#if defined(LL_PLAT_A)
namespace Bedrock::PubSub { class Subscription; }
#endif
namespace Bedrock::PubSub::ThreadModel { struct MultiThreaded; }
namespace Input::Debug { class ISplitscreenRedirect; }
struct ControllerIDtoClientMap;
// clang-format on

class MinecraftInputHandler : public ::IConfigListener, public ::Bedrock::EnableNonOwnerReferences {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::InputHandler>                                   mInputHandler;
    int                                                                 mControllerId;
    ::Bedrock::NotNullNonOwnerPtr<::IClientInstance>                    mClient;
    ::Bedrock::NotNullNonOwnerPtr<::IAdvancedGraphicsOptions>           mAdvancedGraphicsOptions;
    ::Bedrock::NotNullNonOwnerPtr<::Input::Debug::ISplitscreenRedirect> mDebugSplitscreenInputRedirect;
    ::std::unique_ptr<::MinecraftBindingFactoryMap>                     mBindingFactoryMap;
    ::std::unique_ptr<::MinecraftInputMappingFactoryMap>                mMappingFactoryMap;
    ::std::unique_ptr<::SplitscreenJoinListener>                        mSplitscreenJoinListener;
    ::std::unique_ptr<::InputSettingsHandler>                           mInputSettingsHandler;
    ::Bedrock::PubSub::Publisher<void(::IClientInstance&), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0>
        mAnyInputSubscription;
    ::Bedrock::PubSub::
        Publisher<void(int, ::RawInputType, ::ButtonState, bool), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0>
            mRawInputEventPublisher;
    ::Bedrock::PubSub::
        Publisher<void(::IClientInstance&, ::InputMode), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0>
                                                    mInputModePublisher;
    ::MouseMapper*                                  mMouseMapper;
    ::std::unique_ptr<::MinecraftInputHandlerProxy> mProxy;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MinecraftInputHandler() /*override*/;

    virtual void onConfigChanged(::Config const& c) /*override*/;

    virtual void _registerInputHandlers();

    virtual void _registerDebugInputHandlers();

    virtual ::std::unique_ptr<::ClientMoveInputHandler> _createClientMoveInputHandler() = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI MinecraftInputHandler(
        ::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const&                    client,
        ::Bedrock::NotNullNonOwnerPtr<::IAdvancedGraphicsOptions> const&           advancedGraphicsOptions,
        ::Bedrock::NotNullNonOwnerPtr<::Input::Debug::ISplitscreenRedirect> const& debugSplitscreenInputRedirect
    );

    MCNAPI void _registerMenuButton(::std::string const& buttonName, bool suspendable);

#if defined(LL_PLAT_A)
    MCNAPI void changeControllerId(int oldId, int newId);

    MCNAPI void clearInputDeviceQueues();

    MCNAPI void clearInputDeviceQueuesForFrame();
#endif

#if defined(LL_PLAT_C)
    MCNAPI void
    getCursorPos(float& xCursor, float& yCursor, ::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const& client) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::InputSettingsHandler& getInputSettingsHandler();
#endif

    MCNAPI void init(::IGameModuleApp& gameModuleApp);

    MCNAPI ::ClientMoveInputHandler*
    initClientInput(::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const& client, ::IGameModuleApp& gameModuleApp);

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::PubSub::Subscription
    registerToInputModePublisher(::std::function<void(::IClientInstance&, ::InputMode)> callback);

    MCNAPI ::Bedrock::PubSub::Subscription
    registerToRawInputEventPublisher(::std::function<void(int, ::RawInputType, ::ButtonState, bool)> callback);

    MCNAPI ::Bedrock::PubSub::Subscription subscribeToRawInput(::std::function<void(::IClientInstance&)> callback);
#endif

    MCNAPI void tick(
        ::IMinecraftGame&                                               mcGame,
        ::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const&         primaryClient,
        ::Bedrock::NotNullNonOwnerPtr<::ControllerIDtoClientMap> const& map,
        bool                                                            allowMultipleClients
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MinecraftInputHandler(::MinecraftInputHandler const&) = default;

    MinecraftInputHandler(::MinecraftInputHandler&&) = default;

    ::MinecraftInputHandler& operator=(::MinecraftInputHandler const&) = default;

    ::MinecraftInputHandler& operator=(::MinecraftInputHandler&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MinecraftInputHandler();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const&                    client,
        ::Bedrock::NotNullNonOwnerPtr<::IAdvancedGraphicsOptions> const&           advancedGraphicsOptions,
        ::Bedrock::NotNullNonOwnerPtr<::Input::Debug::ISplitscreenRedirect> const& debugSplitscreenInputRedirect
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $onConfigChanged(::Config const& c);

    MCAPI void $_registerInputHandlers();

    MCNAPI void $_registerDebugInputHandlers();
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

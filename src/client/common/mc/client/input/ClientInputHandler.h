#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/input/InputBindingMode.h"
#if defined(LL_PLAT_A)
#include "mc/deps/input/InputMode.h"
#endif

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class BindingFactory;
#endif
class ClientBindingFactory;
class ClientInputHandlerProxy;
class ClientInputMappingFactory;
class Config;
class IClientInstance;
class IGameModuleApp;
class InputHandler;
#if defined(LL_PLAT_A)
class MobEffectsLayout;
#endif
class ScreenContext;
namespace Input::Debug { class ISplitscreenRedirect; }
struct ActorDataFlagComponent;
struct MobEffectsComponent;
struct MoveInputComponent;
struct MovementAbilitiesComponent;
// clang-format on

class ClientInputHandler {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::IClientInstance>                    mClient;
    ::InputHandler&                                                     mInputHandler;
    ::Bedrock::NotNullNonOwnerPtr<::Input::Debug::ISplitscreenRedirect> mDebugSplitscreenInputRedirect;
    ::InputBindingMode                                                  mInputBindingMode;
    ::std::unique_ptr<::ClientBindingFactory>                           mBindingFactory;
    ::std::unique_ptr<::ClientInputMappingFactory>                      mMappingFactory;
    ::std::string                                                       mExpectedInGameInputMode;
    bool                                                                mIsFlying;
    bool                                                                mIsSneaking;
    bool                                                                mIsSprinting;
    bool                                                                mIsSwimming;
    bool                                                                mIsInWater;
    bool                                                                mIsExpediateEmoteActive;
    bool                                                                mIsInAscendableBlock;
    bool                                                                mIsOnDescendableBlock;
    bool                                                                mIsCreativeMode;
    bool                                                                mIsSpectatorMode;
    bool                                                                mInteractActive;
    bool                                                                mHasMobEffects;
    ::std::unique_ptr<::ClientInputHandlerProxy>                        mProxy;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ClientInputHandler(
        ::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const&                    client,
        ::InputHandler&                                                            inputHandler,
        ::Bedrock::NotNullNonOwnerPtr<::Input::Debug::ISplitscreenRedirect> const& debugSplitscreenInputRedirect,
        ::IGameModuleApp&                                                          gameModuleApp
    );
#endif

    MCNAPI ~ClientInputHandler();

#if defined(LL_PLAT_C)
    MCNAPI ::std::string _interactWithImmersiveReader() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool allowInteract() const;
#endif

    MCNAPI bool allowPicking() const;

    MCNAPI bool canInteract() const;

#if defined(LL_PLAT_A)
    MCNAPI void clearInputDeviceQueues();

    MCNAPI void clearInvalidDownKeys();

    MCNAPI ::BindingFactory& getBindingFactory();
#endif

    MCNAPI ::std::string getBoatExitText() const;

#if defined(LL_PLAT_A)
    MCNAPI ::InputMode getCurrentInputMode() const;
#endif

    MCNAPI void getCursorPos(float& xCursor, float& yCursor) const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::string const& getExpectedInGameInputMode() const;

    MCNAPI ::InputBindingMode getInputBindingMode();

    MCNAPI bool getInteractActive() const;
#endif

    MCNAPI ::std::string getInteractText() const;

    MCNAPI bool getSplitscreenJoinPromptVisible() const;

#if defined(LL_PLAT_A)
    MCNAPI bool hasInteractText() const;
#endif

    MCNAPI bool isBlockSelectToggled() const;

#if defined(LL_PLAT_A)
    MCNAPI bool isCreativeMode() const;
#endif

    MCNAPI bool isTouchGameplayAllowed() const;

    LL_PLATVAL_SC(MCNAPI, MCAPI) void onConfigChanged(::Config const& c);

#if defined(LL_PLAT_A)
    MCNAPI void onMobEffectsChanged(::MobEffectsLayout const& layout);

    MCNAPI void popInputMapping(bool inGame);
#endif

    MCNAPI void pushInputMapping(bool inGame);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void releaseButtonsAndSticks();

    MCNAPI void render(::ScreenContext& screenContext);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void resetPlayerState();

    MCNAPI void setBlockSelectToggle(bool value);

#if defined(LL_PLAT_A)
    MCNAPI void setDisableInput(bool disable);

    MCNAPI void setInputBindingMode(::InputBindingMode mode);

    MCNAPI void setSuspendDirectionalInput(bool suspendDirectionalInput);

    MCNAPI void setSuspendInput(bool suspendInput);

    MCNAPI bool showBoatExit() const;
#endif

    MCNAPI bool showImmersiveReader() const;

    LL_PLATVAL_SC(MCNAPI, MCAPI) void updateInputMapping();

    MCNAPI bool updateInputMode(::std::string const& mode);

#if defined(LL_PLAT_A)
    MCNAPI void updateInteractActiveState(bool value);
#endif

    MCNAPI void updatePlayerState(
        ::gsl::not_null<::IClientInstance const*> client,
        ::MovementAbilitiesComponent const&       abilities,
        ::MobEffectsComponent const&              mobEffects,
        ::ActorDataFlagComponent const&           synchedActorData,
        ::MoveInputComponent&                     moveInput,
        bool                                      isRiding,
        bool                                      isInWater
    );

    MCNAPI bool useFreeformPickDirection() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ClientInputHandler(::ClientInputHandler const&) = default;

    ClientInputHandler(::ClientInputHandler&&) = default;

#if defined(LL_PLAT_A)
    ClientInputHandler(
        ::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const&                    client,
        ::InputHandler&                                                            inputHandler,
        ::Bedrock::NotNullNonOwnerPtr<::Input::Debug::ISplitscreenRedirect> const& debugSplitscreenInputRedirect,
        ::IGameModuleApp&                                                          gameModuleApp
    );
#endif

    ::ClientInputHandler& operator=(::ClientInputHandler const&) = default;

    ::ClientInputHandler& operator=(::ClientInputHandler&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ClientInputHandler();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const&                    client,
        ::InputHandler&                                                            inputHandler,
        ::Bedrock::NotNullNonOwnerPtr<::Input::Debug::ISplitscreenRedirect> const& debugSplitscreenInputRedirect,
        ::IGameModuleApp&                                                          gameModuleApp
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

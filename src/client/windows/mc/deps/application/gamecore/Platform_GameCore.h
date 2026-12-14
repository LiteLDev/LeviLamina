#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/application/CommonPlatform.h"
#include "mc/deps/core/threading/XTaskQueueRegistrationToken.h"
#include "mc/platform/brstd/move_only_function.h"
#include "mc/util/ResetCallbackObject.h"

// auto generated forward declare list
// clang-format off
class ActivationUri;
class AppPlatform_GameCore;
class GameControllerHandler_GameCore;
class HIDControllerGameCoreDesktop;
class IMinecraftEventing;
class IMinecraftGame;
namespace Bedrock { class ActivationArguments; }
namespace Bedrock { class GameHolder; }
struct HICON__;
struct HWND__;
struct XGameActivationInfo;
struct XTaskQueueObject;
// clang-format on

namespace Bedrock {

class Platform_GameCore : public ::Bedrock::CommonPlatform, public ::ResetCallbackObject {
public:
    // Platform_GameCore inner types define
    enum class ResizeMode : uchar {
        NotResizing = 0,
        Resizing    = 1,
    };

    using PlatformHIDController = ::HIDControllerGameCoreDesktop;

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::HIDControllerGameCoreDesktop>   mHIDController;
    bool                                                mResetCalled;
    ::XTaskQueueObject*                                 mTaskQueue;
    ::XTaskQueueRegistrationToken                       mGameActivationToken;
    ::std::shared_ptr<::GameControllerHandler_GameCore> mGameControllerHandler_Shim;
    ::std::unique_ptr<::AppPlatform_GameCore>           mPlatform_Shim;
    ::HWND__*                                           mHwnd;
    ::Bedrock::Platform_GameCore::ResizeMode            mResizeMode;
    ::std::string                                       mProtocolActivationURI;
    ::std::string                                       mAppLocation;
    ::std::queue<
        ::brstd::move_only_function<void(::IMinecraftEventing*)>,
        ::std::deque<::brstd::move_only_function<void(::IMinecraftEventing*)>>>
                                                              mEvents;
    bool                                                      mMouseInsideClient;
    bool                                                      mInactiveScrollEnabled;
    bool                                                      mInvertScrollEnabled;
    bool                                                      mRemoteSession;
    bool                                                      mMouseClickLockEnabled;
    bool                                                      mMouseSonarEnabled;
    uint                                                      mMouseClickLockTime;
    float                                                     mKeyboardHeight;
    ::HICON__*                                                mCurrentCursor;
    ::ll::UntypedStorage<8, 8>                                mThemeChangeRevoker;
    ::gsl::not_null<::std::shared_ptr<::Bedrock::GameHolder>> mHolder;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Platform_GameCore() /*override*/;

    virtual bool updatePlatformInfo() /*override*/;

    virtual bool updatePlatformGraphicsInfo() /*override*/;

    virtual bool _preAppCreation(::Bedrock::ActivationArguments const&) /*override*/;

    virtual void _processActivationArguments(::Bedrock::ActivationArguments const& args) /*override*/;

    virtual bool _postAppCreation(::Bedrock::ActivationArguments const& actArgs) /*override*/;

    virtual bool _update(bool canRender) /*override*/;

    virtual void notifyUriListeners_Shim(::ActivationUri const& uri) /*override*/;

    virtual void resetCallback() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void setRemoteSession(bool value);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Platform_GameCore(::HWND__*, ::brstd::move_only_function<::std::unique_ptr<::IMinecraftGame>()>);

    Platform_GameCore(::HWND__*, ::std::shared_ptr<::Bedrock::GameHolder>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Platform_GameCore();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void onActivation(void* context, ::XGameActivationInfo const* activationInfo);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::string_view const& sAppName();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $updatePlatformInfo();

    MCNAPI bool $updatePlatformGraphicsInfo();

    MCNAPI bool $_preAppCreation(::Bedrock::ActivationArguments const&);

    MCNAPI void $_processActivationArguments(::Bedrock::ActivationArguments const& args);

    MCNAPI bool $_postAppCreation(::Bedrock::ActivationArguments const& actArgs);

    MCNAPI bool $_update(bool canRender);

    MCNAPI void $notifyUriListeners_Shim(::ActivationUri const& uri);

    MCNAPI void $resetCallback();
    // NOLINTEND
};

} // namespace Bedrock

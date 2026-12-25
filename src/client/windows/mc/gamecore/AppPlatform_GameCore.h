#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/debug/AssertDialogResponse.h"
#include "mc/deps/core/file/PathBuffer.h"
#include "mc/deps/core/platform/FileStorageDirectory.h"
#include "mc/deps/core/platform/FullscreenMode.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Publisher.h"
#include "mc/win/AppPlatformWindows.h"

// auto generated forward declare list
// clang-format off
class ConnectivityHint_GameCore;
class ITextBoxController;
class PropertyBag;
class SecureStorage;
class SecureStorageKey;
namespace Bedrock { class CommonPlatform; }
namespace Bedrock { class Platform_GameCore; }
namespace Bedrock::PubSub { class Subscription; }
namespace Bedrock::PubSub::ThreadModel { struct MultiThreaded; }
namespace Core { class Path; }
namespace dragon::platform { struct SurfaceParameters; }
struct HWND__;
struct tagRECT;
// clang-format on

class AppPlatform_GameCore : public ::AppPlatformWindows {
public:
    // member variables
    // NOLINTBEGIN
    ::Core::PathBuffer<::std::string>              mDataFolder;
    ::Core::PathBuffer<::std::string>              mLoggingFolder;
    ::Core::PathBuffer<::std::string>              mUserStorageRootPath;
    bool                                           mMouseCapture;
    ::HWND__*                                      mHWnd;
    ::ll::UntypedStorage<4, 16>                    mSavedWindowSize;
    int                                            mDefaultStyle;
    ::std::string                                  mAppName;
    ::std::unique_ptr<::ConnectivityHint_GameCore> mConnectivityHint;
    ::gsl::not_null<::Bedrock::Platform_GameCore*> mPlatformGameCore;
    ::Bedrock::PubSub::Publisher<void(::Core::Path const&), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0>
        mStorageDirectoryChangedSubscribers;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~AppPlatform_GameCore() /*override*/;

    virtual ::Core::PathBuffer<::std::string> getAssetFileFullPath(::Core::Path const& filename) /*override*/;

    virtual ::Core::PathBuffer<::std::string> copyImportFileToTempFolder(::Core::Path const& filePath) /*override*/;

    virtual bool canLaunchUri(::std::string const& uri) /*override*/;

    virtual void launchUri(::std::string const& uri) /*override*/;

    virtual ::Core::PathBuffer<::std::string> getPackagePath() const /*override*/;

    virtual ::Core::PathBuffer<::std::string> getLoggingPath() const /*override*/;

    virtual ::Core::PathBuffer<::std::string> getDataUrl() const /*override*/;

    virtual ::Core::PathBuffer<::std::string> getUserStorageRootPath() const /*override*/;

    virtual void setStorageDirectory(
        ::FileStorageDirectory      dir,
        bool                        isCallback,
        ::PropertyBag const&        extraData,
        ::std::function<void(bool)> onComplete
    ) /*override*/;

    virtual bool usesAsyncOptionSaving() const /*override*/;

    virtual bool supportsKeyboardMouse() const /*override*/;

    virtual void updateKeyboard();

    virtual void initializeOnScreenKeyboard(::Bedrock::NotNullNonOwnerPtr<::ITextBoxController>);

    virtual void deinitializeOnScreenKeyboard();

    virtual bool supportsMSAA() const /*override*/;

    virtual void _fireAppFocusGained() /*override*/;

    virtual void _fireAppFocusLost() /*override*/;

    virtual void textEditComponentGainedFocus(
        ::std::string const& currentText,
        int                  maxLength,
        bool                 limitInput,
        bool                 numbersOnly,
        bool                 isMultiline
    ) /*override*/;

    virtual void textEditComponentLostFocus() /*override*/;

    virtual void setClipboard(::std::string const& value) const /*override*/;

    virtual ::std::wstring getClipboardText() const /*override*/;

    virtual void swapBuffers() /*override*/;

    virtual void discardBackbuffer() /*override*/;

    virtual ::std::string createUUID() /*override*/;

    virtual auto getModalErrorMessageProc()
        -> ::AssertDialogResponse (*)(::std::string const&, ::std::string const&) /*override*/;

    virtual bool supportsVibration() const /*override*/;

    virtual bool supportsFliteTTS() const /*override*/;

    virtual bool getSimulateTouchWithMouse() const;

    virtual int getScreenWidth() const /*override*/;

    virtual int getScreenHeight() const /*override*/;

    virtual void setScreenSize(int width, int height) /*override*/;

    virtual void setWindowSize(int width, int height) /*override*/;

    virtual void screenToClient(int& x, int& y) const;

    virtual bool hasBuyButtonWhenInvalidLicense() /*override*/;

    virtual ::std::string getApplicationId() const /*override*/;

    virtual bool isMouseInsideClient() const;

    virtual bool canScroll() const;

    virtual bool isRemoteSession() const;

    virtual bool isMouseClickLockEnabled() const;

    virtual bool isMouseSonarEnabled() const;

    virtual uint getMouseClickLockTime() const;

    virtual uint64 getFreeMemory() const /*override*/;

    virtual uint64 getMemoryLimit() const /*override*/;

    virtual uint64 getUsedMemory() /*override*/;

    virtual uint64 getTotalPhysicalMemory() const /*override*/;

    virtual void setFullscreenMode(::FullscreenMode fullscreenMode) /*override*/;

    virtual bool isWebviewSupported() const /*override*/;

    virtual ::dragon::platform::SurfaceParameters getRenderSurfaceParameters() const /*override*/;

    virtual bool isLANAvailable() const /*override*/;

    virtual bool isNetworkAllowed() const /*override*/;

    virtual bool isNetworkAvailable() const /*override*/;

    virtual bool isInternetAvailable() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    addStorageDirectoryChangedSubscriber(::std::function<void(::Core::Path const&)> callback) /*override*/;

    virtual bool isHandheldDevice() const;

    virtual ::std::unique_ptr<::SecureStorage> getSecureStorage() /*override*/;

    virtual ::std::unique_ptr<::SecureStorage> getSharedSecureStorage() /*override*/;

    virtual ::SecureStorageKey getSecureStorageKey(::std::string const&) /*override*/;

    virtual void setSecureStorageKey(::std::string const&, ::SecureStorageKey const&) /*override*/;

    virtual bool compareAppReceiptToLocalReceipt(::std::string const&) /*override*/;

    virtual int getPlatformDpi() const /*override*/;

    virtual ::Core::PathBuffer<::std::string> _getUserFolderFromXUID(::std::string_view xuid) = 0;

    virtual void _retrieveSavedWindowSize(::tagRECT& size) = 0;

    virtual ::Bedrock::CommonPlatform* getPlatformShim() const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AppPlatform_GameCore(
        ::HWND__*,
        ::std::string const&,
        ::std::string_view,
        int,
        int,
        ::gsl::not_null<::Bedrock::Platform_GameCore*>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AppPlatform_GameCore();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Core::PathBuffer<::std::string> $getAssetFileFullPath(::Core::Path const& filename);

    MCNAPI ::Core::PathBuffer<::std::string> $copyImportFileToTempFolder(::Core::Path const& filePath);

    MCNAPI bool $canLaunchUri(::std::string const& uri);

    MCNAPI void $launchUri(::std::string const& uri);

    MCNAPI ::Core::PathBuffer<::std::string> $getPackagePath() const;

    MCNAPI ::Core::PathBuffer<::std::string> $getLoggingPath() const;

    MCNAPI ::Core::PathBuffer<::std::string> $getDataUrl() const;

    MCNAPI ::Core::PathBuffer<::std::string> $getUserStorageRootPath() const;

    MCNAPI void $setStorageDirectory(
        ::FileStorageDirectory      dir,
        bool                        isCallback,
        ::PropertyBag const&        extraData,
        ::std::function<void(bool)> onComplete
    );

    MCNAPI bool $usesAsyncOptionSaving() const;

    MCNAPI bool $supportsKeyboardMouse() const;

    MCNAPI void $updateKeyboard();

    MCNAPI void $initializeOnScreenKeyboard(::Bedrock::NotNullNonOwnerPtr<::ITextBoxController>);

    MCNAPI void $deinitializeOnScreenKeyboard();

    MCNAPI bool $supportsMSAA() const;

    MCNAPI void $_fireAppFocusGained();

    MCNAPI void $_fireAppFocusLost();

    MCNAPI void $textEditComponentGainedFocus(
        ::std::string const& currentText,
        int                  maxLength,
        bool                 limitInput,
        bool                 numbersOnly,
        bool                 isMultiline
    );

    MCNAPI void $textEditComponentLostFocus();

    MCNAPI void $setClipboard(::std::string const& value) const;

    MCNAPI ::std::wstring $getClipboardText() const;

    MCNAPI void $swapBuffers();

    MCNAPI void $discardBackbuffer();

    MCNAPI ::std::string $createUUID();

    MCNAPI auto $getModalErrorMessageProc() -> ::AssertDialogResponse (*)(::std::string const&, ::std::string const&);

    MCNAPI bool $supportsVibration() const;

    MCNAPI bool $supportsFliteTTS() const;

    MCNAPI bool $getSimulateTouchWithMouse() const;

    MCNAPI int $getScreenWidth() const;

    MCNAPI int $getScreenHeight() const;

    MCNAPI void $setScreenSize(int width, int height);

    MCNAPI void $setWindowSize(int width, int height);

    MCNAPI void $screenToClient(int& x, int& y) const;

    MCNAPI bool $hasBuyButtonWhenInvalidLicense();

    MCNAPI ::std::string $getApplicationId() const;

    MCNAPI bool $isMouseInsideClient() const;

    MCNAPI bool $canScroll() const;

    MCNAPI bool $isRemoteSession() const;

    MCNAPI bool $isMouseClickLockEnabled() const;

    MCNAPI bool $isMouseSonarEnabled() const;

    MCNAPI uint $getMouseClickLockTime() const;

    MCNAPI uint64 $getFreeMemory() const;

    MCNAPI uint64 $getMemoryLimit() const;

    MCNAPI uint64 $getUsedMemory();

    MCNAPI uint64 $getTotalPhysicalMemory() const;

    MCNAPI void $setFullscreenMode(::FullscreenMode fullscreenMode);

    MCNAPI bool $isWebviewSupported() const;

    MCNAPI ::dragon::platform::SurfaceParameters $getRenderSurfaceParameters() const;

    MCNAPI bool $isLANAvailable() const;

    MCNAPI bool $isNetworkAllowed() const;

    MCNAPI bool $isNetworkAvailable() const;

    MCNAPI bool $isInternetAvailable() const;

    MCNAPI ::Bedrock::PubSub::Subscription
    $addStorageDirectoryChangedSubscriber(::std::function<void(::Core::Path const&)> callback);

    MCNAPI bool $isHandheldDevice() const;

    MCNAPI ::std::unique_ptr<::SecureStorage> $getSecureStorage();

    MCNAPI ::std::unique_ptr<::SecureStorage> $getSharedSecureStorage();

    MCNAPI ::SecureStorageKey $getSecureStorageKey(::std::string const&);

    MCNAPI void $setSecureStorageKey(::std::string const&, ::SecureStorageKey const&);

    MCNAPI bool $compareAppReceiptToLocalReceipt(::std::string const&);

    MCNAPI int $getPlatformDpi() const;

    MCNAPI ::Bedrock::CommonPlatform* $getPlatformShim() const;
    // NOLINTEND
};

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/queries/core/PlatformType.h"
#include "mc/deps/application/ClipboardFeatureFlags.h"
#include "mc/deps/application/OsVersion.h"
#include "mc/deps/core/debug/AssertDialogResponse.h"
#include "mc/deps/core/platform/BuildPlatform.h"
#include "mc/deps/core/platform/FileStorageDirectory.h"
#include "mc/deps/core/platform/UIScalingRules.h"
#include "mc/deps/input/InputMode.h"
#include "mc/deps/input/PointerType.h"
#include "mc/gamecore/AppPlatform_GameCore.h"

// auto generated forward declare list
// clang-format off
class FilePickerSettings;
class ImagePickingCallback;
class PropertyBag;
class RectangleArea;
namespace Bedrock { class Platform_GameCore; }
namespace Core { class Path; }
namespace Core { template <typename T0> class PathBuffer; }
struct HWND__;
struct tagRECT;
// clang-format on

class AppPlatform_GameCorePC : public ::AppPlatform_GameCore {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk980c33;
    ::ll::UntypedStorage<8, 8>  mUnke0eeaf;
    ::ll::UntypedStorage<8, 8>  mUnk8f0da7;
    ::ll::UntypedStorage<8, 8>  mUnk3d3b51;
    ::ll::UntypedStorage<1, 1>  mUnk587e2e;
    ::ll::UntypedStorage<1, 1>  mUnk15dc10;
    ::ll::UntypedStorage<1, 1>  mUnkdc4ecc;
    ::ll::UntypedStorage<1, 1>  mUnk74740d;
    ::ll::UntypedStorage<8, 16> mUnk1ced82;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~AppPlatform_GameCorePC() /*override*/;

    virtual void showKeyboard(
        ::std::string const& currentText,
        int                  maxLength,
        bool                 limitInput,
        bool                 numbersOnly,
        bool                 isMultiline,
        int const            controllerId,
        ::glm::vec2 const&   position,
        float                controlHeight,
        ::InputMode          inputMode
    ) /*override*/;

    virtual void hideKeyboard() /*override*/;

    virtual void updateTextEditBoxPosition(
        ::RectangleArea const&,
        ::RectangleArea const& selectionPosition,
        float const            guiScale
    ) /*override*/;

    virtual float getKeyboardHeight() const /*override*/;

    virtual bool isMouseInsideClient() const /*override*/;

    virtual bool canScroll() const /*override*/;

    virtual bool isRemoteSession() const /*override*/;

    virtual bool isMouseClickLockEnabled() const /*override*/;

    virtual bool isMouseSonarEnabled() const /*override*/;

    virtual uint getMouseClickLockTime() const /*override*/;

    virtual void hideMousePointer() /*override*/;

    virtual void showMousePointer() /*override*/;

    virtual void setMousePointerType(::Bedrock::Input::PointerType pointerType) /*override*/;

    virtual void toggleSimulateTouchWithMouse() /*override*/;

    virtual int getDisplayWidth() /*override*/;

    virtual int getDisplayHeight() /*override*/;

    virtual void screenToClient(int& x, int& y) const /*override*/;

    virtual ::std::string getTextBoxBackend() const /*override*/;

    virtual void setTextBoxBackend(::std::string const& newText) /*override*/;

    virtual int getCaretPosition() const /*override*/;

    virtual void setCaretPosition(int position) /*override*/;

    virtual ::ClipboardFeatureFlags getClipboardFeatures() const /*override*/;

    virtual void setClipboard(::std::string const& value) const /*override*/;

    virtual ::std::wstring getClipboardText() const /*override*/;

    virtual bool allowSplitScreen() /*override*/;

    virtual bool allowsResourcePackDevelopment() const /*override*/;

    virtual bool supportsFilePicking() const /*override*/;

    virtual bool supportsShare() const /*override*/;

    virtual void share() const /*override*/;

    virtual void shareFile(::Core::Path const& path, ::std::function<void(bool)>) /*override*/;

    virtual void pickImage(::std::shared_ptr<::ImagePickingCallback> callback) /*override*/;

    virtual void pickFile(::std::shared_ptr<::FilePickerSettings> settings) /*override*/;

    virtual auto getModalErrorMessageProc()
        -> ::AssertDialogResponse (*)(::std::string const&, ::std::string const&) /*override*/;

    virtual ::OsVersion getOSVersion() const /*override*/;

    virtual ::PlatformType getPlatformType() const /*override*/;

    virtual ::BuildPlatform getBuildPlatform() const /*override*/;

    virtual ::std::string getPlatformString() const /*override*/;

    virtual ::std::string getClientUpdateUrl() const /*override*/;

    virtual ::std::string getEdition() const /*override*/;

    virtual ::std::string getModelName() /*override*/;

    virtual bool devHotReloadRenderResources() const /*override*/;

    virtual bool delayOptionSaveUntilCloudSync() const /*override*/;

    virtual bool requiresXboxLiveSigninToPlay() const /*override*/;

    virtual bool requiresLiveGoldForMultiplayer() const /*override*/;

    virtual void onMinecraftGameInitComplete() /*override*/;

    virtual bool isHandheldDevice() const /*override*/;

    virtual bool getSimulateTouchWithMouse() const /*override*/;

    virtual float getDefaultSafeZoneScaleX() const /*override*/;

    virtual float getDefaultSafeZoneScaleY() const /*override*/;

    virtual float getDefaultSafeZoneScaleAll() const /*override*/;

    virtual float getDefaultScreenPositionX() const /*override*/;

    virtual float getDefaultScreenPositionY() const /*override*/;

    virtual void showXboxLiveUserSettings() /*override*/;

    virtual bool canLaunchUri(::std::string const& uri) /*override*/;

    virtual void setStorageDirectory(
        ::FileStorageDirectory      dir,
        bool                        isCallback,
        ::PropertyBag const&        extraData,
        ::std::function<void(bool)> onComplete
    ) /*override*/;

    virtual void _initializeFileStorageAreas() /*override*/;

    virtual ::Core::PathBuffer<::std::string> _getUserFolderFromXUID(::std::string_view xuid) /*override*/;

    virtual void _retrieveSavedWindowSize(::tagRECT& size) /*override*/;

    virtual void _onInitialize() /*override*/;

    virtual bool isInvertScrollEnabled() const /*override*/;

    virtual ::UIScalingRules getPlatformUIScalingRules() const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AppPlatform_GameCorePC(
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
    AppPlatform_GameCorePC& operator=(AppPlatform_GameCorePC const&);
    AppPlatform_GameCorePC();
    AppPlatform_GameCorePC(AppPlatform_GameCorePC const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $showKeyboard(
        ::std::string const& currentText,
        int                  maxLength,
        bool                 limitInput,
        bool                 numbersOnly,
        bool                 isMultiline,
        int const            controllerId,
        ::glm::vec2 const&   position,
        float                controlHeight,
        ::InputMode          inputMode
    );

    MCNAPI void $hideKeyboard();

    MCNAPI void
    $updateTextEditBoxPosition(::RectangleArea const&, ::RectangleArea const& selectionPosition, float const guiScale);

    MCNAPI float $getKeyboardHeight() const;

    MCNAPI bool $isMouseInsideClient() const;

    MCNAPI bool $canScroll() const;

    MCNAPI bool $isRemoteSession() const;

    MCNAPI bool $isMouseClickLockEnabled() const;

    MCNAPI bool $isMouseSonarEnabled() const;

    MCNAPI uint $getMouseClickLockTime() const;

    MCNAPI void $hideMousePointer();

    MCNAPI void $showMousePointer();

    MCAPI void $setMousePointerType(::Bedrock::Input::PointerType pointerType);

    MCNAPI void $toggleSimulateTouchWithMouse();

    MCNAPI int $getDisplayWidth();

    MCNAPI int $getDisplayHeight();

    MCNAPI void $screenToClient(int& x, int& y) const;

    MCNAPI ::std::string $getTextBoxBackend() const;

    MCNAPI void $setTextBoxBackend(::std::string const& newText);

    MCNAPI int $getCaretPosition() const;

    MCNAPI void $setCaretPosition(int position);

    MCNAPI ::ClipboardFeatureFlags $getClipboardFeatures() const;

    MCNAPI void $setClipboard(::std::string const& value) const;

    MCNAPI ::std::wstring $getClipboardText() const;

    MCNAPI bool $allowSplitScreen();

    MCNAPI bool $allowsResourcePackDevelopment() const;

    MCNAPI bool $supportsFilePicking() const;

    MCNAPI bool $supportsShare() const;

    MCNAPI void $share() const;

    MCNAPI void $shareFile(::Core::Path const& path, ::std::function<void(bool)>);

    MCNAPI void $pickImage(::std::shared_ptr<::ImagePickingCallback> callback);

    MCNAPI void $pickFile(::std::shared_ptr<::FilePickerSettings> settings);

    MCNAPI auto $getModalErrorMessageProc() -> ::AssertDialogResponse (*)(::std::string const&, ::std::string const&);

    MCNAPI ::OsVersion $getOSVersion() const;

    MCNAPI ::PlatformType $getPlatformType() const;

    MCNAPI ::BuildPlatform $getBuildPlatform() const;

    MCNAPI ::std::string $getPlatformString() const;

    MCNAPI ::std::string $getClientUpdateUrl() const;

    MCNAPI ::std::string $getEdition() const;

    MCNAPI ::std::string $getModelName();

    MCNAPI bool $devHotReloadRenderResources() const;

    MCNAPI bool $delayOptionSaveUntilCloudSync() const;

    MCNAPI bool $requiresXboxLiveSigninToPlay() const;

    MCNAPI bool $requiresLiveGoldForMultiplayer() const;

    MCNAPI void $onMinecraftGameInitComplete();

    MCNAPI bool $isHandheldDevice() const;

    MCNAPI bool $getSimulateTouchWithMouse() const;

    MCNAPI float $getDefaultSafeZoneScaleX() const;

    MCNAPI float $getDefaultSafeZoneScaleY() const;

    MCNAPI float $getDefaultSafeZoneScaleAll() const;

    MCNAPI float $getDefaultScreenPositionX() const;

    MCNAPI float $getDefaultScreenPositionY() const;

    MCNAPI void $showXboxLiveUserSettings();

    MCNAPI bool $canLaunchUri(::std::string const& uri);

    MCNAPI void $setStorageDirectory(
        ::FileStorageDirectory      dir,
        bool                        isCallback,
        ::PropertyBag const&        extraData,
        ::std::function<void(bool)> onComplete
    );

    MCNAPI void $_initializeFileStorageAreas();

    MCNAPI ::Core::PathBuffer<::std::string> $_getUserFolderFromXUID(::std::string_view xuid);

    MCNAPI void $_retrieveSavedWindowSize(::tagRECT& size);

    MCNAPI void $_onInitialize();

    MCNAPI bool $isInvertScrollEnabled() const;

    MCNAPI ::UIScalingRules $getPlatformUIScalingRules() const;
    // NOLINTEND
};

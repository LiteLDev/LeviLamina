#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/queries/core/PlatformType.h"
#if !defined(LL_PLAT_S)
#include "mc/deps/application/AppAction.h"
#include "mc/deps/application/ClipboardFeatureFlags.h"
#endif
#include "mc/deps/application/DeviceSunsetTier.h"
#include "mc/deps/application/IAppPlatform.h"
#include "mc/deps/application/LowMemorySeverity.h"
#include "mc/deps/application/OsVersion.h"
#include "mc/deps/application/ProcessExecutionState.h"
#if !defined(LL_PLAT_S)
#include "mc/deps/application/StoragePermissionResult.h"
#endif
#include "mc/deps/core/NetworkConnectionType.h"
#include "mc/deps/core/debug/AssertDialogResponse.h"
#include "mc/deps/core/file/FileAccessType.h"
#if !defined(LL_PLAT_S)
#include "mc/deps/core/file/FileStorageArea.h"
#endif
#include "mc/deps/core/platform/AppFocusState.h"
#include "mc/deps/core/platform/BuildPlatform.h"
#if !defined(LL_PLAT_S)
#include "mc/deps/core/platform/FileStorageDirectory.h"
#endif
#include "mc/deps/core/platform/FullscreenMode.h"
#include "mc/deps/core/platform/OperationMode.h"
#if !defined(LL_PLAT_S)
#include "mc/deps/core/platform/PermissionRequestReason.h"
#endif
#include "mc/deps/core/platform/UIScalingRules.h"
#include "mc/deps/core/platform_info/RefreshRate.h"
#include "mc/deps/core/resource/ResourceFileSystem.h"
#include "mc/deps/core/secure_storage/ISecureStorageKeySystem.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/input/InputMode.h"
#if !defined(LL_PLAT_S)
#include "mc/deps/input/PointerType.h"
#endif
#if defined(LL_PLAT_A)
#include "mc/options/UIProfile.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class ActivationUri;
#endif
class AppLifecycleContext;
class AppPlatformListener;
#if !defined(LL_PLAT_S)
class BatteryMonitorInterface;
class FilePickerSettings;
#endif
class HardwareMemoryTierUtil;
class IAppPlatformImpl;
class IFileAccess;
#if !defined(LL_PLAT_S)
class IPlatformScreenshots;
class ImagePickingCallback;
#endif
#if defined(LL_PLAT_A)
class NetworkChangeObserver;
#endif
#if !defined(LL_PLAT_S)
class PDFWriter;
class PropertyBag;
class PushNotificationMessage;
class RectangleArea;
#endif
class SecureStorage;
class SecureStorageKey;
#if !defined(LL_PLAT_S)
class ThermalMonitorInterface;
class ThrottledFileWriteManager;
class UriListener;
#endif
class WebviewInterface;
#if !defined(LL_PLAT_S)
namespace ApplicationSignal { class ClipboardCopy; }
namespace ApplicationSignal { class ClipboardPaste; }
namespace ApplicationSignal { class ClipboardPasteRequest; }
#endif
namespace Bedrock { class CommonPlatform; }
#if defined(LL_PLAT_A)
namespace Bedrock { class IApplicationDataStores; }
namespace Bedrock { struct PlatformRuntimeInfo; }
#endif
namespace Bedrock { template <typename T0, typename T1> class Result; }
#if !defined(LL_PLAT_S)
namespace Bedrock::PubSub { class Subscription; }
#endif
#if defined(LL_PLAT_A)
namespace Bedrock::PubSub { template <typename T0> class Connector; }
#endif
namespace Bedrock::Threading { template <typename T0> class Async; }
namespace Core { class FileHandlePool; }
#if defined(LL_PLAT_S)
namespace Core { class FileStorageArea; }
#endif
namespace Core { class Path; }
namespace Core { class PathView; }
namespace Core { template <typename T0, uint64 T1> class BasicStackString; }
namespace Core { template <typename T0> class PathBuffer; }
namespace MarketplaceErrorUtils { struct StoreErrorResult; }
namespace Social { struct UserCreationData; }
namespace Webview { class PlatformArguments; }
namespace dragon::platform { struct SurfaceParameters; }
namespace mce { class UUID; }
#if !defined(LL_PLAT_S)
namespace mce { struct Image; }
struct IntegrityTokenResult;
#endif
struct TextBoxSelection;
template <typename T0> class MPMCQueue;
// clang-format on

class AppPlatform : public ::IAppPlatform, public ::ISecureStorageKeySystem {
public:
    // AppPlatform inner types declare
    // clang-format off
    struct Members;
    struct ReadMode;
    // clang-format on

    // AppPlatform inner types define
    using Listener = ::AppPlatformListener;

    struct Members {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1>                      mUnka2a8a3;
        ::ll::UntypedStorage<1, 1>                      mUnkb2c0ab;
        ::ll::UntypedStorage<1, 1>                      mUnk35061c;
        ::ll::UntypedStorage<1, 1>                      mUnk3183d1;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)>  mUnkceaa33;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(104, 64)> mUnk401259;
        ::ll::UntypedStorage<1, 1>                      mUnk531e4d;
#if !defined(LL_PLAT_S)
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk81a152;
#endif
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk3e3171;
        ::ll::UntypedStorage<1, 4>                                        mUnk1f5eb4;
        ::ll::UntypedStorage<4, 4>                                        mUnk54c7d7;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)>  mUnk4b5837;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                    mUnk7bc2d2;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                    mUnk77cbc1;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                    mUnkb53e56;
        ::ll::UntypedStorage<8, 8>                                        mUnk827fad;
        ::ll::UntypedStorage<8, 8>                                        mUnkbe343f;
        ::ll::UntypedStorage<8, 8>                                        mUnkae8a09;
        ::ll::UntypedStorage<8, 8>                                        mUnk46ecd8;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                    mUnkb7474d;
        ::ll::UntypedStorage<8, 8>                                        mUnka42b88;
        ::ll::UntypedStorage<8, 8>                                        mUnk32662d;
        ::ll::UntypedStorage<1, 1>                                        mUnk1ad2d4;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)>                    mUnka1c802;
        ::ll::UntypedStorage<8, 8>                                        mUnkc3603b;
        ::ll::UntypedStorage<1, 1>                                        mUnk5729a3;
        ::ll::UntypedStorage<1, 1>                                        mUnkbdfa37;
        ::ll::UntypedStorage<4, 4>                                        mUnk42bde5;
        ::ll::UntypedStorage<4, 4>                                        mUnkc1ebe9;
        ::ll::UntypedStorage<1, 1>                                        mUnk789785;
        ::ll::UntypedStorage<1, 1>                                        mUnk96237d;
        ::ll::UntypedStorage<1, 1>                                        mUnke52c8b;
        ::ll::UntypedStorage<1, 1>                                        mUnk66e939;
        ::ll::UntypedStorage<1, 1>                                        mUnk56c10c;
        ::ll::UntypedStorage<1, 1>                                        mUnk1ef1b6;
        ::ll::UntypedStorage<1, 1>                                        mUnk3f635a;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                    mUnkb9a9c4;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)>  mUnkc2cf2b;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)>  mUnk70fb8e;
        ::ll::UntypedStorage<8, 8>                                        mUnkbe165f;
        ::ll::UntypedStorage<8, 8>                                        mUnk3ea568;
        ::ll::UntypedStorage<8, 8>                                        mUnkfabda9;
        ::ll::UntypedStorage<8, 16>                                       mUnka00693;
        ::ll::UntypedStorage<8, 16>                                       mUnkeb0b58;
        ::ll::UntypedStorage<8, 16>                                       mUnk655816;
        ::ll::UntypedStorage<8, 8>                                        mUnkee0370;
        ::ll::UntypedStorage<4, 4>                                        mUnkce9984;
        ::ll::UntypedStorage<8, 16>                                       mUnk2ce9c3;
        ::ll::UntypedStorage<8, 8>                                        mUnkb30369;
        ::ll::UntypedStorage<8, 8>                                        mUnk6aeab2;
        ::ll::UntypedStorage<8, 8>                                        mUnkdf1ac6;
#if !defined(LL_PLAT_S)
        ::ll::UntypedStorage<8, 8> mUnk534d86;
#endif
        ::ll::UntypedStorage<8, 8>                                       mUnkf732a8;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk28c059;
        ::ll::UntypedStorage<8, 16>                                      mUnk9b9e7c;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~Members();
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit Members(::std::unique_ptr<::IAppPlatformImpl>);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Members& operator=(Members const&);
        Members();
        Members(Members const&);
        // NOLINTEND

    public:
        // static variables
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        MCNAPI static bool& mIsInitialized();

        MCNAPI static ::ActivationUri& mPendingProtocolActivation();

        MCNAPI static ::std::mutex& mProtocolMutex();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct ReadMode {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1> mUnka0c5b9;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::gsl::not_null<::std::unique_ptr<::AppPlatform::Members>> mMembers;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~AppPlatform() /*override*/;

    virtual void initialize();

    virtual void teardown();

    virtual void initAppPlatformNetworkSettings() /*override*/;

    virtual uint64 getHighPerformanceThreadsCount() const;

    virtual uint64 getTotalHardwareThreadsCount() const;

    virtual void initializeGraphicsDeviceTier();

    virtual void addListener(::AppPlatformListener* l, float priority);

    virtual void removeListener(::AppPlatformListener* l);

    virtual ::ProcessExecutionState getProcessExecutionState() const;

    virtual void restartApp(bool restart);

    virtual bool restartRequested() /*override*/;

    virtual ::Core::PathBuffer<::std::string> getPackagePath() const = 0;

    virtual int const numberOfThrottledTreatmentPacksToImportPerMinute() const /*override*/;

    virtual bool const areTreatmentPacksThrottled() const /*override*/;

    virtual ::HardwareMemoryTierUtil const& getHardwareMemoryTierUtil() const /*override*/;

#if !defined(LL_PLAT_S)
    virtual ::Core::PathBuffer<::std::string> getDataUrl() const = 0;

    virtual void loadPNG(::mce::Image& out, ::Core::Path const& filename);

    virtual void loadTGA(::mce::Image& out, ::Core::Path const& filename);

    virtual void loadJPEG(::mce::Image& out, ::Core::Path const& filename);

    virtual int getKeyFromKeyCode(int, int, int);

    virtual void textEditComponentGainedFocus(
        ::std::string const& currentText,
        int                  maxLength,
        bool                 limitInput,
        bool                 numbersOnly,
        bool                 isMultiline
    );

    virtual void textEditComponentLostFocus();
#endif

#if defined(LL_PLAT_C)
    virtual void showKeyboard(
        ::std::string const& currentText,
        int                  maxLength,
        bool                 limitInput,
        bool                 numbersOnly,
        bool                 isMultiline,
        int                  controllerId,
        ::glm::vec2 const&   position,
        float                controlHeight,
        ::InputMode          inputMode
    );
#endif

#if defined(LL_PLAT_A)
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
    );
#endif

#if !defined(LL_PLAT_S)
    virtual void hideKeyboard();

    virtual bool blankLineDismissesChat() const;

    virtual bool signWrapsTextEntry() const;

    virtual bool isFullScreenKeyboard() const;

    virtual bool actionSuspendsApp(::AppAction) const;

    virtual float getKeyboardHeight() const;

    virtual bool refocusMouse(bool lostMouse, bool oldMouseGrabbed);

    virtual void setMousePointerType(::Bedrock::Input::PointerType pointerType);

    virtual void hideMousePointer();

    virtual void showMousePointer();

    virtual void postInteractiveSignIn();

    virtual bool useHardwareMouse();

    virtual void provideHardwareMouseImageData(::mce::Image const&);

    virtual bool hasCustomSoftwareCursor() const;

    virtual ::Core::PathBuffer<::std::string> getCustomSoftwareCursorAsset() const;

    virtual bool getPointerFocus();

    virtual void setPointerFocus(bool lostFocus);

    virtual bool isInvertScrollEnabled() const;

    virtual void toggleSimulateTouchWithMouse();

    virtual void _fireAppSuspended();

    virtual void _fireAppResumed();

    virtual void _fireAppFocusLost();

    virtual void _fireAppFocusGained();

    virtual void _fireResizeBegin();

    virtual void _fireResizeEnd();

    virtual void _fireDeviceLost();

    virtual void _fireSurfaceCreated();

    virtual void _fireSurfaceDestroyed();

    virtual void _fireAppConfigurationChanged();

    virtual void _fireAppPaused();

    virtual void _fireAppUnpaused();

    virtual void swapBuffers() = 0;

    virtual void discardBackbuffer();

    virtual ::std::string getSystemLocale() const = 0;

    virtual ::std::string getTermsOfUseHyperlink() const;

    virtual void pickImage(::std::shared_ptr<::ImagePickingCallback> callback) = 0;

    virtual void pickFile(::std::shared_ptr<::FilePickerSettings> settings);

    virtual bool supportsAlbumExport() const;

    virtual bool supportsPDFExport() const;

    virtual ::std::shared_ptr<::PDFWriter> createPlatformPDFWriter();

    virtual void shareFile(::Core::Path const&, ::std::function<void(bool)>);

    virtual bool hasHardwareBackButton();

    virtual bool supportsMSAA() const;

    virtual bool supports3rdPartyServers() const;

    virtual bool supportsManualAddedServers() const;

    virtual bool supportsFilePicking() const;

    virtual ::Core::FileStorageArea::StorageAreaSpaceInfo getPrimaryUserStorageAreaSpaceInfo();

    virtual bool supportsTouch() const;

    virtual bool supportsKeyboardMouse() const;

    virtual bool supportsGamepad() const;

    virtual ::ClipboardFeatureFlags getClipboardFeatures() const;

    virtual bool supportsClipboardSet() const;

    virtual bool supportsClipboardGet() const;

    virtual bool supportsClipboardAsyncGet() const;

    virtual void setClipboard(::std::string const& value) const;

    virtual ::std::wstring getClipboardText() const;

    virtual void getClipboardTextAsync(::std::function<void(::std::string const&)>) const;

    virtual bool supportsShare() const;

    virtual void share() const;

    virtual bool allowSplitScreen();

    virtual float splitScreenRenderDistScalar(uint numPlayers);

    virtual float uiOpenRenderDistScalar();

    virtual void pushNotificationReceived(::PushNotificationMessage const& msg);

    virtual void openStoragePermissionRequest(
        ::PermissionRequestReason,
        ::std::function<void(::StoragePermissionResult)> resultCallback
    );

    virtual void setStorageDirectory(
        ::FileStorageDirectory      dir,
        bool                        isCallback,
        ::PropertyBag const&        extraData,
        ::std::function<void(bool)> onComplete
    );

    virtual ::FileStorageDirectory setInitialStorageDirectory(::FileStorageDirectory);

    virtual ::FileStorageDirectory getStorageDirectory() const;

    virtual void setStorageDirectoryChangeDenied(::std::function<void(::FileStorageDirectory)>);

    virtual ::Bedrock::PubSub::Subscription
    addStorageDirectoryChangedSubscriber(::std::function<void(::Core::Path const&)> callback);

    virtual void runStoragePermissionResultCallback(::StoragePermissionResult result);

    virtual bool hasExternalStoragePermission();

    virtual bool delayOptionSaveUntilCloudSync() const;
#endif

#if defined(LL_PLAT_C)
    virtual void updateTextEditBoxPosition(::RectangleArea const&, ::RectangleArea const&, float);
#endif

#if defined(LL_PLAT_A)
    virtual void updateTextEditBoxPosition(::RectangleArea const&, ::RectangleArea const&, float const);
#endif

#if !defined(LL_PLAT_S)
    virtual ::BatteryMonitorInterface const& getBatteryMonitorInterface() const;

    virtual ::ThermalMonitorInterface const& getThermalMonitorInterface() const;

    virtual void trialCorrelationStart();

    virtual void setAllowLostFocusToasts(bool allowLostFocusToasts);

    virtual void setShowLostFocusToasts(bool showLostFocusToasts);

    virtual bool getShowLostFocusToasts();

    virtual double getTimeSFromProcessStart() const = 0;

    virtual ::Bedrock::Threading::Async<::IntegrityTokenResult> requestIntegrityToken(::std::string const& nonceToken);
#endif

    virtual void setIntegrityToken(::std::string const&);

    virtual void setIntegrityTokenErrorMessage(::std::string const&);

    virtual bool supportsInPackageRecursion() const;

    virtual bool supportsXboxLiveAchievements() const;

    virtual void hideSplashScreen();

    virtual ::std::string getFeedbackBugsLink() const;

    virtual ::std::string getFeedbackHelpLink() const;

    virtual auto getModalErrorMessageProc() -> ::AssertDialogResponse (*)(::std::string const&, ::std::string const&);

    virtual void updateLocalization(::std::string const&);

    virtual void setSleepEnabled(bool);

    virtual ::Core::PathBuffer<::std::string> getScratchPath();

    virtual ::Core::PathBuffer<::std::string> getInternalPackStoragePath() const;

    virtual ::Core::PathBuffer<::std::string> getSettingsPath();

    virtual ::Core::PathBuffer<::std::string> getSharedSettingsPath();

    virtual ::Core::PathBuffer<::std::string> getLoggingPath() const /*override*/;

    virtual ::Core::PathBuffer<::std::string> getPackagedShaderCachePath();

    virtual ::Core::PathBuffer<::std::string> getShaderCachePath();

    virtual ::Core::PathBuffer<::std::string> getUserdataPathForLevels() const;

    virtual ::Core::PathBuffer<::std::string> getCacheStoragePath();

    virtual ::Core::PathBuffer<::std::string> getTextureCacheStoragePath();

    virtual ::Core::PathBuffer<::std::string> getOnDiskScratchPath();

    virtual ::Core::PathBuffer<::std::string> getOnDiskPackScratchPath();

    virtual ::Core::PathBuffer<::std::string> getLevelInfoCachePath() const;

    virtual ::Core::PathBuffer<::std::string> getCatalogSearchScratchPath();

    virtual ::Core::PathBuffer<::std::string> getUserStorageRootPath() const;

    virtual ::std::shared_ptr<::Core::FileStorageArea> getOrCreateStorageAreaForUser(::Social::UserCreationData const&);

    virtual bool hasSeparatedStorageAreasForContentAcquisition() const;

    virtual uint64 getOptimalLDBSize();

    virtual int getMaxLDBFilesOpen() const;

    virtual bool getDisableLDBSeekCompactions() const;

    virtual void showDialog(int);

    virtual void createUserInput();

    virtual void createUserInput(int dialogId);

    virtual int getUserInputStatus();

    virtual ::std::vector<::std::string> getUserInput();

    virtual ::Bedrock::NotNullNonOwnerPtr<::IFileAccess> getFileAccess(::ResourceFileSystem fileSystem);

    virtual ::Core::PathBuffer<::std::string> copyImportFileToTempFolder(::Core::Path const& filePath);

    virtual void registerFileForCollectionWithCrashDump(::Core::Path const&);

    virtual void registerExperimentsActiveCrashDump(::std::vector<::std::string> const& activeExperiments) const;

    virtual int getScreenWidth() const;

    virtual int getScreenHeight() const;

    virtual int getDisplayWidth();

    virtual int getDisplayHeight();

    virtual void setScreenSize(int width, int height);

    virtual void setWindowSize(int width, int height);

    virtual void setWindowText(::std::string const& title);

    virtual ::std::optional<::OperationMode> getOperationMode() const;

    virtual bool allowContentLogWriteToDisk();

    virtual uint getMaxClubsRequests() const;

    virtual void queueForMainThread_DEPRECATED(::std::function<void()> callback) = 0;

    virtual ::MPMCQueue<::std::function<void()>>& getMainThreadQueue() = 0;

    virtual bool supportsLaunchingLegacyVersion() const;

    virtual void launchLegacyVersion();

    virtual bool canManageLegacyData() const;

    virtual bool supportsDayOneExperience() const;

    virtual bool canMigrateWorldData() const;

    virtual bool isContentAutoUpdateAllowed() const;

    virtual int getMaxSimultaneousDownloads() const;

    virtual uint getMaxSimultaneousServiceRequests() const;

    virtual bool isDownloadAndImportBlocking() const;

    virtual bool isDownloadBuffered() const;

    virtual bool supportsAutoSaveOnDBCompaction() const;

    virtual ::std::string getTextBoxBackend() const = 0;

    virtual void setTextBoxBackend(::std::string const& newText) = 0;

    virtual int getCaretPosition() const = 0;

    virtual void setCaretPosition(int position) = 0;

    virtual void setTextBoxSelection(::TextBoxSelection selection);

    virtual bool supportsVibration() const;

    virtual void vibrate(int);

    virtual ::Core::PathBuffer<::std::string> getAssetFileFullPath(::Core::Path const& filename);

    virtual ::Bedrock::Result<::std::string> _readAssetFileInternal(::Core::PathView filename, ::std::string& buffer);

    virtual bool hasAssetFile(::Core::Path const& filename);

    virtual bool copyAssetFile(::Core::Path const& filename, ::Core::Path const& destination);

    virtual ::std::set<::Core::PathBuffer<::std::string>>
    listAssetFilesIn(::Core::Path const& path, ::std::string const& extension) const;

    virtual bool supportsClientUpdate() const;

    virtual ::std::string getClientUpdateUrl() const;

    virtual int checkLicense();

    virtual bool hasBuyButtonWhenInvalidLicense();

    virtual bool isNetworkAvailable() const /*override*/;

    virtual bool isLANAvailable() const /*override*/;

    virtual bool isNetworkEnabled(bool) const /*override*/;

    virtual void setNetworkAllowed(bool);

    virtual bool isNetworkAllowed() const;

    virtual bool isInternetAvailable() const /*override*/;

    virtual ::std::optional<bool> isOnWifiConnectionTelemetryValue();

    virtual ::NetworkConnectionType getNetworkConnectionType();

    virtual void setNetworkConnectionType(::NetworkConnectionType connectionType);

    virtual int getDefaultNetworkMaxPlayers() const /*override*/;

    virtual bool multiplayerRequiresPremiumAccess() const /*override*/;

    virtual bool multiplayerRequiresUGCEnabled() const /*override*/;

    virtual bool isCrossPlatformToggleVisible() const;

    virtual bool isTelemetryAllowed();

    virtual bool isTrialWorldsTransferToFullGameAllowed() const;

    virtual void buyGame();

    virtual void finish();

    virtual bool canLaunchUri(::std::string const& uri);

    virtual void launchUri(::std::string const& uri);

    virtual void launchSettings();

    virtual bool useXboxControlHelpers() const;

    virtual ::PlatformType getPlatformType() const;

    virtual bool isCentennial() const;

    virtual ::std::string getPackageFamilyName() const;

    virtual ::BuildPlatform getBuildPlatform() const /*override*/;

    virtual int getNumberOfParticleFramesToInterpolate() const;

    virtual int getDpi() const;

    virtual void setDpi(int dpi);

    virtual ::UIScalingRules getUIScalingRules() const;

    virtual void setUIScalingRules(::UIScalingRules UIScalingRules);

    virtual bool hasIDEProfiler();

    virtual ::std::string getPlatformStringVar(int);

    virtual ::std::string getApplicationId() const = 0;

    virtual uint64 getFreeMemory() const = 0;

    virtual uint64 getMemoryLimit() const = 0;

    virtual uint64 getUsedMemory() = 0;

    virtual uint64 getTotalPhysicalMemory() const = 0;

    virtual uint64 getMaximumUsedMemory();

    virtual uint64 getLowMemoryEventThreshold(::LowMemorySeverity) const;

    virtual uint64 getLowMemoryEventRecoveryThreshold(::LowMemorySeverity severity) const;

    virtual uint64 getLowPhysicalMemoryThreshold() const /*override*/;

    virtual void calculateIfLowMemoryDevice();

    virtual bool isLowMemoryDevice() const /*override*/;

    virtual bool isLowPhysicalMemoryDevice() const /*override*/;

    virtual uint64 getTextureMemoryBudget() const;

    virtual uint64 getSingleMipDefaultMemoryBudget() const;

    virtual void readyForApplicationExitInfo() const;

#if defined(LL_PLAT_A)
    virtual uint64 getDebugMemoryInfo(::std::string const&) const = 0;
#endif

    virtual ::DeviceSunsetTier getDeviceSunsetTier() const;

    virtual int getMaxSimRadiusInChunks() const;

    virtual ::std::vector<::std::string> getBroadcastAddresses();

    virtual ::std::vector<::std::string> getIPAddresses();

    virtual bool useAppPlatformForTelemetryIPAddress();

    virtual ::std::string getModelName();

    virtual ::std::string getModelNameForUI();

    virtual void updateBootstrapSettingsFromTreatmentsAsync();

#if !defined(LL_PLAT_S)
    virtual ::std::string getDeviceId() const /*override*/;

    virtual ::std::string createUUID() = 0;

    virtual bool isTablet() const = 0;

    virtual void registerUriListener(::UriListener& listener);

    virtual void registerUriListener(::std::string const& verb, ::UriListener& listener);

    virtual void unregisterUriListener(::UriListener const& listener);

    virtual void notifyUriListeners(::ActivationUri const& uri);

    virtual void notifyUriListenerRegistrationDone();

    virtual ::IPlatformScreenshots& getPlatformScreenshots();

    virtual bool isRealmsEnabled() const /*override*/;
#endif

#if !defined(LL_PLAT_A)
    virtual void setFullscreenMode(::FullscreenMode fullscreenMode);
#endif

#if defined(LL_PLAT_A)
    virtual void setFullscreenMode(::FullscreenMode const fullscreenMode);
#endif

    virtual bool isNetworkThrottled() const;

    virtual bool isLANAllowed() const /*override*/;

    virtual bool doesLANRequireMultiplayerRestrictions() const;

    virtual void collectGraphicsHardwareDetails();

    virtual ::std::string getEdition() const /*override*/;

    virtual ::OsVersion getOSVersion() const;

    virtual void setThreadsFrozen(bool frozen);

    virtual bool areThreadsFrozen() const;

    virtual float getDefaultSafeZoneScaleX() const;

    virtual float getDefaultSafeZoneScaleY() const;

    virtual float getDefaultSafeZoneScaleAll() const;

    virtual float getDefaultScreenPositionX() const;

    virtual float getDefaultScreenPositionY() const;

    virtual bool isQuitCapable() const;

    virtual bool requireControllerAtStartup() const;

    virtual bool notifyControllerConnectionStateChange() const;

    virtual bool platformRequiresControllerApplet() const;

    virtual ::InputMode getDefaultInputMode() const;

    virtual ::AppFocusState getFocusState();

    virtual ::AppLifecycleContext& getAppLifecycleContext();

    virtual uint64 calculateAvailableDiskFreeSpace(::Core::Path const& rootPath) = 0;

    virtual bool supportsFliteTTS() const;

    virtual ::std::unique_ptr<::SecureStorage> getSecureStorage();

    virtual ::std::unique_ptr<::SecureStorage> getSharedSecureStorage();

    virtual ::SecureStorageKey getSecureStorageKey(::std::string const&) /*override*/;

    virtual void setSecureStorageKey(::std::string const&, ::SecureStorageKey const&) /*override*/;

    virtual bool devHotReloadRenderResources() const;

    virtual bool shouldPauseDownloadsWhenEnterGame() const;

    virtual bool compareAppReceiptToLocalReceipt(::std::string const&);

    virtual ::mce::UUID const& getThirdPartyPackUUID() const;

    virtual ::mce::UUID const& getPlatformBetaPackUUID() const;

    virtual bool saveTreatmentPacksAsZips() const;

    virtual bool saveEncryptedPacksAsZips() const;

    virtual bool saveEncryptedWorldTemplatePacksAsZips() const;

    virtual bool saveEncryptedPersonaPacksAsZips() const;

    virtual bool allowsResourcePackDevelopment() const;

    virtual bool supportsLegacySinglePremiumCacheDirectory() const;

    virtual bool supportsWorldShare() const;

    virtual bool hasJournalingFilesystem() const;

    virtual bool isAutoCompactionEnabled() const;

    virtual ::std::chrono::nanoseconds getLevelSaveInterval() const;

    virtual ::std::chrono::nanoseconds getOptionsSaveInterval() const;

    virtual bool hasPlatformSpecificInvites() const /*override*/;

    virtual bool usePlatformProfilePicturesOnly() const;

    virtual bool allowBetaXblSignIn() const;

    virtual bool requiresXboxLiveSigninToPlay() const;

    virtual bool requiresLiveGoldForMultiplayer() const;

    virtual bool shouldRegisterForXboxLiveNotifications() const;

    virtual bool minimizeBackgroundDownloads() const;

    virtual bool requiresAutoSaveIconExplanationPopup() const;

    virtual uint maxFileDataRequestConcurrency() const;

    virtual void goToExternalConsumablesStoreListing() const /*override*/;

    virtual float getStoreNetworkFailureTimeout() const;

    virtual ::std::shared_ptr<::Core::FileStorageArea>
    createLoggingStorageArea(::Core::FileAccessType fileAccessType, ::Core::PathView loggingPath);

    virtual uint getPlatformErrorCodeForStoreError(::MarketplaceErrorUtils::StoreErrorResult const&);

    virtual void handlePlatformSpecificCommerceError(uint, ::std::string const&);

    virtual bool isEduMode() const;

    virtual bool importAsFlatFile() const;

    virtual bool isWebviewSupported() const;

    virtual ::std::shared_ptr<::WebviewInterface> createWebview(::Webview::PlatformArguments&& args) const;

    virtual bool canAppSelfTerminate() const = 0;

    virtual bool getPlatformTTSExists() const;

    virtual bool getPlatformTTSEnabled() const;

    virtual ::dragon::platform::SurfaceParameters getRenderSurfaceParameters() const;

    virtual bool shouldRemoveGraphicsDeviceOnAppTermination() const;

    virtual bool isJoinableViaExternalServers() const;

    virtual void onPrimaryUserNetworkReady();

    virtual bool isDisplayInitialized() const;

    virtual bool usesAsyncOptionSaving() const;

    virtual void showPlatformStoreIcon(bool);

    virtual void showPlatformEmptyStoreDialog(::std::function<void(bool)>&& callback) /*override*/;

#if !defined(LL_PLAT_S)
    virtual void showXboxLiveUserSettings();
#endif

    virtual void initializeGameStreaming();

    virtual void notifyNetworkConfigurationChanged();

    virtual void setKeepScreenOnFlag(bool);

    virtual void initializeMulticast() const;

    virtual void requestMulticastReceivePermission();

    virtual bool hasMulticastReceivePermission() const;

    virtual void releaseMulticastReceivePermission() const;

    virtual void onMinecraftGameInitComplete();

    virtual void onFullGameUnlock();

    virtual bool is24HourTimeFormat() const;

    virtual ::Bedrock::Threading::Async<bool> showOSUserDialog(::std::string, ::std::string, ::std::string);

#if !defined(LL_PLAT_S)
    virtual ::Bedrock::NotNullNonOwnerPtr<::ThrottledFileWriteManager> getThrottledFileWriteManager() const;
#endif

    virtual ::std::optional<::RefreshRate> getRefreshRate() const;

    virtual ::Core::PathBuffer<::std::string> _getCurrentStoragePath() const = 0;

    virtual ::Core::PathBuffer<::std::string> _getExternalStoragePath() const = 0;

    virtual ::Core::PathBuffer<::std::string> _getInternalStoragePath() const = 0;

    virtual ::Core::PathBuffer<::std::string> _getUserdataPath() const = 0;

    virtual ::Core::PathBuffer<::std::string> _getSharedDataPath() const = 0;

    virtual ::std::chrono::milliseconds getWatchdogTimerDurationForAppSuspend() const;

#if !defined(LL_PLAT_S)
    virtual void _notifyUriListeners(::ActivationUri const& uri, bool ignoreVerb);
#endif

    virtual bool _tryEnableCPUBoost();

    virtual void _disableCPUBoost();

    virtual ::Bedrock::CommonPlatform* getPlatformShim() const;

    virtual void _initializeFileStorageAreas();

    virtual void _teardownFileStorageAreas();

    virtual int getPlatformDpi() const;

    virtual ::UIScalingRules getPlatformUIScalingRules() const;

    virtual ::Core::PathBuffer<::std::string> getPlatformTempPath() const = 0;

    virtual void _onInitialize();

    virtual void _onTeardown();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI AppPlatform(::std::unique_ptr<::IAppPlatformImpl> impl, bool registerService);

#if !defined(LL_PLAT_S)
    MCNAPI void _clipboardCopyHandler(::ApplicationSignal::ClipboardCopy const& signal);

    MCNAPI void _clipboardPasteHandler(::ApplicationSignal::ClipboardPaste const& signal);

    MCNAPI void _clipboardPasteRequestHandler(::ApplicationSignal::ClipboardPasteRequest const& signal);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::function<void(::StoragePermissionResult)> _consumeStoragePermissionRequestResultCallback();

    MCNAPI void _fireAppTerminated();

    MCNAPI ::IAppPlatformImpl& _getImpl();

    MCNAPI ::std::string const& _getLocale() const;
#endif

    MCNAPI void _setDeviceTier(::std::string tier);

#if !defined(LL_PLAT_S)
    MCNAPI void _setLocale(::std::string locale);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _setStoragePermissionRequestResultCallback(::std::function<void(::StoragePermissionResult)> callback);
#endif

#if !defined(LL_PLAT_C)
    MCNAPI void _terminateListeners();
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::unique_ptr<::Bedrock::PlatformRuntimeInfo>& accessPlatformRuntimeInformation_Shim();

    MCNAPI void addNetworkChangeObserver(::NetworkChangeObserver& observer);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void checkAndTriggerOnLowMemory();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void disableCPUBoost();

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::Bedrock::IApplicationDataStores> getApplicationDataStores();
#endif

    MCNAPI ::std::shared_ptr<::Core::FileHandlePool> getArchiveHandlePool() const;

#if defined(LL_PLAT_A)
    MCNAPI ::Core::PathBuffer<::std::string> getCurrentStoragePath() const;

    MCNAPI ::Core::PathBuffer<::std::string> getExternalStoragePath() const;

    MCNAPI uint64 getFreeMemoryTestable() const;
#endif

    MCNAPI ::std::string getGraphicsDeviceTier() const;

#if defined(LL_PLAT_A)
    MCNAPI ::Core::PathBuffer<::std::string> getInternalStoragePath() const;
#endif

    MCNAPI ::std::optional<::std::locale> getLocaleForDateTimeFormatting() const;

#if defined(LL_PLAT_A)
    MCNAPI ::gsl::not_null<::Bedrock::PubSub::Connector<void(::LowMemorySeverity)>*> getOnLowMemoryConnector();

    MCNAPI ::std::unique_ptr<::Bedrock::PlatformRuntimeInfo> const& getPlatformRuntimeInformation() const;

    MCNAPI ::Core::PathBuffer<::std::string> getSharedDataPath() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI double getTotalActiveSeconds();
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Core::PathBuffer<::std::string> getUserdataPath() const;

    MCNAPI bool isKeyboardVisible() const;

    MCNAPI bool isTerminating() const;

    MCNAPI void notifyElapsedSeconds(double seconds);

    MCNAPI void notifyTerminate();

    MCNAPI void notifyUserStorageInitialized();

    MCNAPI void processSignals();
#endif

    MCNAPI ::Bedrock::Result<::std::string>
    readAssetFile(::Core::PathView filename, ::AppPlatform::ReadMode const& readMode, ::std::string&& buffer);

#if !defined(LL_PLAT_S)
    MCNAPI bool requiresNetworkOutageMessaging() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool tryEnableCPUBoost();

    MCNAPI ::UIProfile getDefaultUIProfile() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::std::string getDeviceIdWarning() const;

    MCNAPI ::std::string getShareText() const;

    MCNAPI ::std::string getShareTitle() const;

    MCNAPI ::std::string getShareUri() const;

    MCNAPI void loadImage(::mce::Image& out, ::Core::Path const& filename);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::mce::Image loadTexture(::Core::Path const& filename);

    MCNAPI ::mce::Image loadTextureFromStream(::std::string const& fileStream);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void setShareData(::std::string shareTitle, ::std::string shareText, ::std::string shareUri);

    MCNAPI void setShareMetaData(::std::string const& shareTitle, ::std::string const& shareText);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AppPlatform();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI static ::Bedrock::Result<::std::string>
    _readAssetFileGeneric(::Core::PathView filename, ::std::string& buffer);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static bool isInitialized();

    MCNAPI static bool hasPendingProtocolActivation();
#endif

#if defined(LL_PLAT_C)
    MCNAPI static void imGuiAddInputChar(ushort c);

    MCNAPI static bool mouseInputHandledByImGui();

    MCNAPI static bool updateImGuiKeyboard(uchar param, bool isDown);

    MCNAPI static void updateImGuiMouseButton(uchar button, bool isDown);

    MCNAPI static void updateImGuiMousePosition(float x, float y);

    MCNAPI static void updateImGuiMouseScrollBar(float value);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Core::PathBuffer<::Core::BasicStackString<char, 1024>> const& HOME_PATH();

    MCNAPI static ::Core::PathBuffer<::Core::BasicStackString<char, 1024>> const& LOG_PATH();

    MCNAPI static ::Core::PathBuffer<::Core::BasicStackString<char, 1024>> const& SETTINGS_PATH();

#if !defined(LL_PLAT_A)
    MCNAPI static ::Core::PathBuffer<::Core::BasicStackString<char, 1024>> const& SHADERCACHE_PATH();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::unique_ptr<::IAppPlatformImpl> impl, bool registerService);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $initialize();

    MCNAPI void $teardown();

    MCNAPI void $initAppPlatformNetworkSettings();

    MCNAPI uint64 $getHighPerformanceThreadsCount() const;

    MCNAPI uint64 $getTotalHardwareThreadsCount() const;

    MCNAPI void $initializeGraphicsDeviceTier();

    MCNAPI void $addListener(::AppPlatformListener* l, float priority);

    MCNAPI void $removeListener(::AppPlatformListener* l);

    MCNAPI ::ProcessExecutionState $getProcessExecutionState() const;

    MCNAPI void $restartApp(bool restart);

    MCNAPI bool $restartRequested();

    MCNAPI int const $numberOfThrottledTreatmentPacksToImportPerMinute() const;

    MCNAPI bool const $areTreatmentPacksThrottled() const;

    MCNAPI ::HardwareMemoryTierUtil const& $getHardwareMemoryTierUtil() const;

#if !defined(LL_PLAT_S)
    MCNAPI void $loadPNG(::mce::Image& out, ::Core::Path const& filename);

    MCNAPI void $loadTGA(::mce::Image& out, ::Core::Path const& filename);

    MCNAPI void $loadJPEG(::mce::Image& out, ::Core::Path const& filename);

    MCNAPI int $getKeyFromKeyCode(int, int, int);

    MCNAPI void $textEditComponentGainedFocus(
        ::std::string const& currentText,
        int                  maxLength,
        bool                 limitInput,
        bool                 numbersOnly,
        bool                 isMultiline
    );

    MCNAPI void $textEditComponentLostFocus();
#endif

#if defined(LL_PLAT_C)
    MCNAPI void $showKeyboard(
        ::std::string const& currentText,
        int                  maxLength,
        bool                 limitInput,
        bool                 numbersOnly,
        bool                 isMultiline,
        int                  controllerId,
        ::glm::vec2 const&   position,
        float                controlHeight,
        ::InputMode          inputMode
    );
#endif

#if defined(LL_PLAT_A)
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
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void $hideKeyboard();

    MCNAPI bool $blankLineDismissesChat() const;

    MCNAPI bool $signWrapsTextEntry() const;

    MCNAPI bool $isFullScreenKeyboard() const;

    MCNAPI bool $actionSuspendsApp(::AppAction) const;

    MCNAPI float $getKeyboardHeight() const;

    MCNAPI bool $refocusMouse(bool lostMouse, bool oldMouseGrabbed);

    MCNAPI void $setMousePointerType(::Bedrock::Input::PointerType pointerType);

    MCNAPI void $hideMousePointer();

    MCNAPI void $showMousePointer();

    MCNAPI void $postInteractiveSignIn();

    MCNAPI bool $useHardwareMouse();

    MCNAPI void $provideHardwareMouseImageData(::mce::Image const&);

    MCNAPI bool $hasCustomSoftwareCursor() const;

    MCNAPI ::Core::PathBuffer<::std::string> $getCustomSoftwareCursorAsset() const;

    MCNAPI bool $getPointerFocus();

    MCNAPI void $setPointerFocus(bool lostFocus);

    MCNAPI bool $isInvertScrollEnabled() const;

    MCNAPI void $toggleSimulateTouchWithMouse();

    MCNAPI void $_fireAppSuspended();

    MCNAPI void $_fireAppResumed();

    MCNAPI void $_fireAppFocusLost();

    MCNAPI void $_fireAppFocusGained();

    MCNAPI void $_fireResizeBegin();

    MCNAPI void $_fireResizeEnd();

    MCNAPI void $_fireDeviceLost();

    MCNAPI void $_fireSurfaceCreated();

    MCNAPI void $_fireSurfaceDestroyed();

    MCNAPI void $_fireAppConfigurationChanged();

    MCNAPI void $_fireAppPaused();

    MCNAPI void $_fireAppUnpaused();

    MCNAPI void $discardBackbuffer();

    MCNAPI ::std::string $getTermsOfUseHyperlink() const;

    MCNAPI void $pickFile(::std::shared_ptr<::FilePickerSettings> settings);

    MCNAPI bool $supportsAlbumExport() const;

    MCNAPI bool $supportsPDFExport() const;

    MCNAPI ::std::shared_ptr<::PDFWriter> $createPlatformPDFWriter();

    MCNAPI void $shareFile(::Core::Path const&, ::std::function<void(bool)>);

    MCNAPI bool $hasHardwareBackButton();

    MCNAPI bool $supportsMSAA() const;

    MCNAPI bool $supports3rdPartyServers() const;

    MCNAPI bool $supportsManualAddedServers() const;

    MCNAPI bool $supportsFilePicking() const;

    MCNAPI ::Core::FileStorageArea::StorageAreaSpaceInfo $getPrimaryUserStorageAreaSpaceInfo();

    MCNAPI bool $supportsTouch() const;

    MCNAPI bool $supportsKeyboardMouse() const;

    MCNAPI bool $supportsGamepad() const;

    MCNAPI ::ClipboardFeatureFlags $getClipboardFeatures() const;

    MCNAPI bool $supportsClipboardSet() const;

    MCNAPI bool $supportsClipboardGet() const;

    MCNAPI bool $supportsClipboardAsyncGet() const;

    MCNAPI void $setClipboard(::std::string const& value) const;

    MCNAPI ::std::wstring $getClipboardText() const;

    MCNAPI void $getClipboardTextAsync(::std::function<void(::std::string const&)>) const;

    MCNAPI bool $supportsShare() const;

    MCNAPI void $share() const;

    MCNAPI bool $allowSplitScreen();

    MCNAPI float $splitScreenRenderDistScalar(uint numPlayers);

    MCNAPI float $uiOpenRenderDistScalar();

    MCNAPI void $pushNotificationReceived(::PushNotificationMessage const& msg);

    MCNAPI void $openStoragePermissionRequest(
        ::PermissionRequestReason,
        ::std::function<void(::StoragePermissionResult)> resultCallback
    );

    MCNAPI void $setStorageDirectory(
        ::FileStorageDirectory      dir,
        bool                        isCallback,
        ::PropertyBag const&        extraData,
        ::std::function<void(bool)> onComplete
    );

    MCNAPI ::FileStorageDirectory $setInitialStorageDirectory(::FileStorageDirectory);

    MCNAPI ::FileStorageDirectory $getStorageDirectory() const;

    MCNAPI void $setStorageDirectoryChangeDenied(::std::function<void(::FileStorageDirectory)>);

    MCNAPI ::Bedrock::PubSub::Subscription
    $addStorageDirectoryChangedSubscriber(::std::function<void(::Core::Path const&)> callback);

    MCNAPI void $runStoragePermissionResultCallback(::StoragePermissionResult result);

    MCNAPI bool $hasExternalStoragePermission();

    MCNAPI bool $delayOptionSaveUntilCloudSync() const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI void $updateTextEditBoxPosition(::RectangleArea const&, ::RectangleArea const&, float);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $updateTextEditBoxPosition(::RectangleArea const&, ::RectangleArea const&, float const);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::BatteryMonitorInterface const& $getBatteryMonitorInterface() const;

    MCNAPI ::ThermalMonitorInterface const& $getThermalMonitorInterface() const;

    MCNAPI void $trialCorrelationStart();

    MCNAPI void $setAllowLostFocusToasts(bool allowLostFocusToasts);

    MCNAPI void $setShowLostFocusToasts(bool showLostFocusToasts);

    MCNAPI bool $getShowLostFocusToasts();

    MCNAPI ::Bedrock::Threading::Async<::IntegrityTokenResult> $requestIntegrityToken(::std::string const& nonceToken);
#endif

    MCNAPI void $setIntegrityToken(::std::string const&);

    MCNAPI void $setIntegrityTokenErrorMessage(::std::string const&);

    MCNAPI bool $supportsInPackageRecursion() const;

    MCNAPI bool $supportsXboxLiveAchievements() const;

    MCNAPI void $hideSplashScreen();

    MCNAPI ::std::string $getFeedbackBugsLink() const;

    MCNAPI ::std::string $getFeedbackHelpLink() const;

    MCNAPI auto $getModalErrorMessageProc() -> ::AssertDialogResponse (*)(::std::string const&, ::std::string const&);

    MCNAPI void $updateLocalization(::std::string const&);

    MCNAPI void $setSleepEnabled(bool);

    MCNAPI ::Core::PathBuffer<::std::string> $getScratchPath();

    MCNAPI ::Core::PathBuffer<::std::string> $getInternalPackStoragePath() const;

    MCNAPI ::Core::PathBuffer<::std::string> $getSettingsPath();

    MCNAPI ::Core::PathBuffer<::std::string> $getSharedSettingsPath();

    MCNAPI ::Core::PathBuffer<::std::string> $getLoggingPath() const;

    MCNAPI ::Core::PathBuffer<::std::string> $getPackagedShaderCachePath();

    MCNAPI ::Core::PathBuffer<::std::string> $getShaderCachePath();

    MCNAPI ::Core::PathBuffer<::std::string> $getUserdataPathForLevels() const;

    MCNAPI ::Core::PathBuffer<::std::string> $getCacheStoragePath();

    MCNAPI ::Core::PathBuffer<::std::string> $getTextureCacheStoragePath();

    MCNAPI ::Core::PathBuffer<::std::string> $getOnDiskScratchPath();

    MCNAPI ::Core::PathBuffer<::std::string> $getOnDiskPackScratchPath();

    MCNAPI ::Core::PathBuffer<::std::string> $getLevelInfoCachePath() const;

    MCNAPI ::Core::PathBuffer<::std::string> $getCatalogSearchScratchPath();

    MCNAPI ::Core::PathBuffer<::std::string> $getUserStorageRootPath() const;

    MCNAPI ::std::shared_ptr<::Core::FileStorageArea> $getOrCreateStorageAreaForUser(::Social::UserCreationData const&);

    MCNAPI bool $hasSeparatedStorageAreasForContentAcquisition() const;

    MCNAPI uint64 $getOptimalLDBSize();

    MCNAPI int $getMaxLDBFilesOpen() const;

    MCNAPI bool $getDisableLDBSeekCompactions() const;

    MCNAPI void $showDialog(int);

    MCNAPI void $createUserInput();

    MCNAPI void $createUserInput(int dialogId);

    MCNAPI int $getUserInputStatus();

    MCNAPI ::std::vector<::std::string> $getUserInput();

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::IFileAccess> $getFileAccess(::ResourceFileSystem fileSystem);

    MCNAPI ::Core::PathBuffer<::std::string> $copyImportFileToTempFolder(::Core::Path const& filePath);

    MCNAPI void $registerFileForCollectionWithCrashDump(::Core::Path const&);

    MCNAPI void $registerExperimentsActiveCrashDump(::std::vector<::std::string> const& activeExperiments) const;

    MCNAPI int $getScreenWidth() const;

    MCNAPI int $getScreenHeight() const;

    MCNAPI int $getDisplayWidth();

    MCNAPI int $getDisplayHeight();

    MCNAPI void $setScreenSize(int width, int height);

    MCNAPI void $setWindowSize(int width, int height);

    MCNAPI void $setWindowText(::std::string const& title);

    MCNAPI ::std::optional<::OperationMode> $getOperationMode() const;

    MCNAPI bool $allowContentLogWriteToDisk();

    MCNAPI uint $getMaxClubsRequests() const;

    MCNAPI bool $supportsLaunchingLegacyVersion() const;

    MCNAPI void $launchLegacyVersion();

    MCNAPI bool $canManageLegacyData() const;

    MCNAPI bool $supportsDayOneExperience() const;

    MCNAPI bool $canMigrateWorldData() const;

    MCNAPI bool $isContentAutoUpdateAllowed() const;

    MCNAPI int $getMaxSimultaneousDownloads() const;

    MCNAPI uint $getMaxSimultaneousServiceRequests() const;

    MCNAPI bool $isDownloadAndImportBlocking() const;

    MCNAPI bool $isDownloadBuffered() const;

    MCNAPI bool $supportsAutoSaveOnDBCompaction() const;

    MCNAPI void $setTextBoxSelection(::TextBoxSelection selection);

    MCNAPI bool $supportsVibration() const;

    MCNAPI void $vibrate(int);

    MCNAPI ::Core::PathBuffer<::std::string> $getAssetFileFullPath(::Core::Path const& filename);

    MCNAPI ::Bedrock::Result<::std::string> $_readAssetFileInternal(::Core::PathView filename, ::std::string& buffer);

    MCNAPI bool $hasAssetFile(::Core::Path const& filename);

    MCNAPI bool $copyAssetFile(::Core::Path const& filename, ::Core::Path const& destination);

    MCNAPI ::std::set<::Core::PathBuffer<::std::string>>
    $listAssetFilesIn(::Core::Path const& path, ::std::string const& extension) const;

    MCNAPI bool $supportsClientUpdate() const;

    MCNAPI ::std::string $getClientUpdateUrl() const;

    MCNAPI int $checkLicense();

    MCNAPI bool $hasBuyButtonWhenInvalidLicense();

    MCNAPI bool $isNetworkAvailable() const;

    MCNAPI bool $isLANAvailable() const;

    MCNAPI bool $isNetworkEnabled(bool) const;

    MCNAPI void $setNetworkAllowed(bool);

    MCNAPI bool $isNetworkAllowed() const;

    MCNAPI bool $isInternetAvailable() const;

    MCNAPI ::std::optional<bool> $isOnWifiConnectionTelemetryValue();

    MCNAPI ::NetworkConnectionType $getNetworkConnectionType();

    MCNAPI void $setNetworkConnectionType(::NetworkConnectionType connectionType);

    MCNAPI int $getDefaultNetworkMaxPlayers() const;

    MCNAPI bool $multiplayerRequiresPremiumAccess() const;

    MCNAPI bool $multiplayerRequiresUGCEnabled() const;

    MCNAPI bool $isCrossPlatformToggleVisible() const;

    MCNAPI bool $isTelemetryAllowed();

    MCNAPI void $buyGame();

    MCNAPI void $finish();

    MCNAPI bool $canLaunchUri(::std::string const& uri);

    MCNAPI void $launchUri(::std::string const& uri);

    MCNAPI void $launchSettings();

    MCNAPI bool $useXboxControlHelpers() const;

    MCNAPI ::PlatformType $getPlatformType() const;

    MCNAPI bool $isCentennial() const;

    MCNAPI ::std::string $getPackageFamilyName() const;

    MCNAPI ::BuildPlatform $getBuildPlatform() const;

    MCNAPI int $getNumberOfParticleFramesToInterpolate() const;

    MCNAPI int $getDpi() const;

    MCNAPI void $setDpi(int dpi);

    MCNAPI ::UIScalingRules $getUIScalingRules() const;

    MCNAPI void $setUIScalingRules(::UIScalingRules UIScalingRules);

    MCNAPI bool $hasIDEProfiler();

    MCNAPI ::std::string $getPlatformStringVar(int);

    MCNAPI uint64 $getMaximumUsedMemory();

    MCNAPI uint64 $getLowMemoryEventThreshold(::LowMemorySeverity) const;

    MCNAPI uint64 $getLowMemoryEventRecoveryThreshold(::LowMemorySeverity severity) const;

    MCNAPI uint64 $getLowPhysicalMemoryThreshold() const;

    MCNAPI void $calculateIfLowMemoryDevice();

    MCNAPI bool $isLowMemoryDevice() const;

    MCNAPI bool $isLowPhysicalMemoryDevice() const;

    MCNAPI uint64 $getTextureMemoryBudget() const;

    MCNAPI uint64 $getSingleMipDefaultMemoryBudget() const;

    MCNAPI void $readyForApplicationExitInfo() const;

    MCNAPI ::DeviceSunsetTier $getDeviceSunsetTier() const;

    MCNAPI int $getMaxSimRadiusInChunks() const;

    MCNAPI ::std::vector<::std::string> $getBroadcastAddresses();

    MCNAPI ::std::vector<::std::string> $getIPAddresses();

    MCNAPI bool $useAppPlatformForTelemetryIPAddress();

    MCNAPI ::std::string $getModelName();

    MCNAPI ::std::string $getModelNameForUI();

    MCNAPI void $updateBootstrapSettingsFromTreatmentsAsync();

#if !defined(LL_PLAT_S)
    MCNAPI ::std::string $getDeviceId() const;

    MCNAPI void $registerUriListener(::UriListener& listener);

    MCNAPI void $registerUriListener(::std::string const& verb, ::UriListener& listener);

    MCNAPI void $unregisterUriListener(::UriListener const& listener);

    MCNAPI void $notifyUriListeners(::ActivationUri const& uri);

    MCNAPI void $notifyUriListenerRegistrationDone();

    MCNAPI ::IPlatformScreenshots& $getPlatformScreenshots();

    MCNAPI bool $isRealmsEnabled() const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void $setFullscreenMode(::FullscreenMode fullscreenMode);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $setFullscreenMode(::FullscreenMode const fullscreenMode);
#endif

    MCNAPI bool $isNetworkThrottled() const;

    MCNAPI bool $isLANAllowed() const;

    MCNAPI bool $doesLANRequireMultiplayerRestrictions() const;

    MCNAPI void $collectGraphicsHardwareDetails();

    MCNAPI ::std::string $getEdition() const;

    MCNAPI ::OsVersion $getOSVersion() const;

    MCNAPI void $setThreadsFrozen(bool frozen);

    MCNAPI bool $areThreadsFrozen() const;

    MCNAPI float $getDefaultSafeZoneScaleX() const;

    MCNAPI float $getDefaultSafeZoneScaleY() const;

    MCNAPI float $getDefaultSafeZoneScaleAll() const;

    MCNAPI float $getDefaultScreenPositionX() const;

    MCNAPI float $getDefaultScreenPositionY() const;

    MCNAPI bool $isQuitCapable() const;

    MCNAPI bool $requireControllerAtStartup() const;

    MCNAPI bool $notifyControllerConnectionStateChange() const;

    MCNAPI bool $platformRequiresControllerApplet() const;

    MCNAPI ::InputMode $getDefaultInputMode() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::AppFocusState $getFocusState();

    MCNAPI ::AppLifecycleContext& $getAppLifecycleContext();

    MCNAPI bool $supportsFliteTTS() const;

    MCNAPI ::std::unique_ptr<::SecureStorage> $getSecureStorage();

    MCNAPI ::std::unique_ptr<::SecureStorage> $getSharedSecureStorage();

    MCNAPI ::SecureStorageKey $getSecureStorageKey(::std::string const&);

    MCNAPI void $setSecureStorageKey(::std::string const&, ::SecureStorageKey const&);

    MCNAPI bool $devHotReloadRenderResources() const;

    MCNAPI bool $shouldPauseDownloadsWhenEnterGame() const;

    MCNAPI bool $compareAppReceiptToLocalReceipt(::std::string const&);

    MCNAPI ::mce::UUID const& $getThirdPartyPackUUID() const;

    MCNAPI ::mce::UUID const& $getPlatformBetaPackUUID() const;

    MCNAPI bool $saveTreatmentPacksAsZips() const;

    MCNAPI bool $saveEncryptedPacksAsZips() const;

    MCNAPI bool $saveEncryptedWorldTemplatePacksAsZips() const;

    MCNAPI bool $saveEncryptedPersonaPacksAsZips() const;

    MCNAPI bool $allowsResourcePackDevelopment() const;

    MCNAPI bool $supportsLegacySinglePremiumCacheDirectory() const;

    MCNAPI bool $supportsWorldShare() const;

    MCNAPI bool $hasJournalingFilesystem() const;

    MCNAPI bool $isAutoCompactionEnabled() const;

    MCNAPI ::std::chrono::nanoseconds $getLevelSaveInterval() const;

    MCNAPI ::std::chrono::nanoseconds $getOptionsSaveInterval() const;

    MCNAPI bool $hasPlatformSpecificInvites() const;

    MCNAPI bool $usePlatformProfilePicturesOnly() const;

    MCNAPI bool $allowBetaXblSignIn() const;

    MCNAPI bool $requiresXboxLiveSigninToPlay() const;

    MCNAPI bool $requiresLiveGoldForMultiplayer() const;

    MCNAPI bool $shouldRegisterForXboxLiveNotifications() const;

    MCNAPI bool $minimizeBackgroundDownloads() const;

    MCNAPI bool $requiresAutoSaveIconExplanationPopup() const;

    MCNAPI uint $maxFileDataRequestConcurrency() const;

    MCNAPI void $goToExternalConsumablesStoreListing() const;

    MCNAPI float $getStoreNetworkFailureTimeout() const;

    MCNAPI ::std::shared_ptr<::Core::FileStorageArea>
    $createLoggingStorageArea(::Core::FileAccessType fileAccessType, ::Core::PathView loggingPath);

    MCNAPI uint $getPlatformErrorCodeForStoreError(::MarketplaceErrorUtils::StoreErrorResult const&);

    MCNAPI void $handlePlatformSpecificCommerceError(uint, ::std::string const&);

    MCNAPI bool $isEduMode() const;

    MCNAPI bool $importAsFlatFile() const;

    MCNAPI bool $isWebviewSupported() const;

    MCNAPI ::std::shared_ptr<::WebviewInterface> $createWebview(::Webview::PlatformArguments&& args) const;

    MCNAPI bool $getPlatformTTSExists() const;

    MCNAPI bool $getPlatformTTSEnabled() const;

    MCNAPI ::dragon::platform::SurfaceParameters $getRenderSurfaceParameters() const;

    MCNAPI bool $shouldRemoveGraphicsDeviceOnAppTermination() const;

    MCNAPI bool $isJoinableViaExternalServers() const;

    MCNAPI void $onPrimaryUserNetworkReady();

    MCNAPI bool $isDisplayInitialized() const;

    MCNAPI bool $usesAsyncOptionSaving() const;

    MCNAPI void $showPlatformStoreIcon(bool);

    MCNAPI void $showPlatformEmptyStoreDialog(::std::function<void(bool)>&& callback);

#if !defined(LL_PLAT_S)
    MCNAPI void $showXboxLiveUserSettings();
#endif

    MCNAPI void $initializeGameStreaming();

    MCNAPI void $notifyNetworkConfigurationChanged();

    MCNAPI void $setKeepScreenOnFlag(bool);

    MCNAPI void $initializeMulticast() const;

    MCNAPI void $requestMulticastReceivePermission();

    MCNAPI bool $hasMulticastReceivePermission() const;

    MCNAPI void $releaseMulticastReceivePermission() const;

    MCNAPI void $onMinecraftGameInitComplete();

    MCNAPI void $onFullGameUnlock();

    MCNAPI bool $is24HourTimeFormat() const;

    MCNAPI ::Bedrock::Threading::Async<bool> $showOSUserDialog(::std::string, ::std::string, ::std::string);

#if !defined(LL_PLAT_S)
    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::ThrottledFileWriteManager> $getThrottledFileWriteManager() const;
#endif

    MCNAPI ::std::optional<::RefreshRate> $getRefreshRate() const;

    MCNAPI ::std::chrono::milliseconds $getWatchdogTimerDurationForAppSuspend() const;

#if !defined(LL_PLAT_S)
    MCNAPI void $_notifyUriListeners(::ActivationUri const& uri, bool ignoreVerb);
#endif

    MCNAPI bool $_tryEnableCPUBoost();

    MCNAPI void $_disableCPUBoost();

    MCNAPI ::Bedrock::CommonPlatform* $getPlatformShim() const;

    MCNAPI void $_initializeFileStorageAreas();

    MCNAPI void $_teardownFileStorageAreas();

    MCNAPI int $getPlatformDpi() const;

    MCNAPI ::UIScalingRules $getPlatformUIScalingRules() const;

    MCNAPI void $_onInitialize();

    MCNAPI void $_onTeardown();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForIAppPlatform();
#endif

    MCNAPI static void** $vftableForISecureStorageKeySystem();

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

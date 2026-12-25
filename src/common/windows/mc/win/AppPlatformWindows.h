#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/application/AppPlatform.h"

// auto generated forward declare list
// clang-format off
class IAppPlatformImpl;
#if defined(LL_PLAT_C)
class PDFWriter;
#endif
namespace Core { class Path; }
namespace Core { template <typename T0> class PathBuffer; }
template <typename T0> class MPMCQueue;
// clang-format on

class AppPlatformWindows : public ::AppPlatform {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>   mUnk387a7f;
    ::ll::UntypedStorage<8, 32>  mUnk3c4945;
    ::ll::UntypedStorage<8, 32>  mUnk826663;
    ::ll::UntypedStorage<8, 32>  mUnk717e7f;
    ::ll::UntypedStorage<8, 32>  mUnk3b9127;
    ::ll::UntypedStorage<8, 32>  mUnk4ea1ca;
    ::ll::UntypedStorage<8, 616> mUnk87fa82;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual ::std::string getSystemLocale() const /*override*/;

    virtual void collectGraphicsHardwareDetails() /*override*/;

    virtual bool supportsMSAA() const /*override*/;
#endif

    virtual uint64 getTotalHardwareThreadsCount() const /*override*/;

    virtual uint64 getHighPerformanceThreadsCount() const /*override*/;

    virtual void initializeGraphicsDeviceTier() /*override*/;

    virtual ::Core::PathBuffer<::std::string> getPlatformTempPath() const /*override*/;

    virtual ::Core::PathBuffer<::std::string> copyImportFileToTempFolder(::Core::Path const& filePath) /*override*/;

    virtual uint64 calculateAvailableDiskFreeSpace(::Core::Path const& rootPath) /*override*/;

    virtual bool allowContentLogWriteToDisk() /*override*/;

    virtual bool devHotReloadRenderResources() const /*override*/;

    virtual void queueForMainThread_DEPRECATED(::std::function<void()> callback) /*override*/;

    virtual ::MPMCQueue<::std::function<void()>>& getMainThreadQueue() /*override*/;

#if defined(LL_PLAT_C)
    virtual bool supportsAlbumExport() const /*override*/;

    virtual bool supportsPDFExport() const /*override*/;

    virtual ::std::shared_ptr<::PDFWriter> createPlatformPDFWriter() /*override*/;

    virtual bool isTablet() const /*override*/;

    virtual double getTimeSFromProcessStart() const /*override*/;
#endif

    virtual bool canAppSelfTerminate() const /*override*/;

    virtual bool getPlatformTTSExists() const /*override*/;

    virtual bool getPlatformTTSEnabled() const /*override*/;

    virtual void registerExperimentsActiveCrashDump(::std::vector<::std::string> const& activeExperiments) const
        /*override*/;

#if defined(LL_PLAT_C)
    virtual void showXboxLiveUserSettings() /*override*/;
#endif

    virtual bool is24HourTimeFormat() const /*override*/;

    virtual ::Core::PathBuffer<::std::string> _getCurrentStoragePath() const /*override*/;

    virtual ::Core::PathBuffer<::std::string> _getExternalStoragePath() const /*override*/;

    virtual ::Core::PathBuffer<::std::string> _getInternalStoragePath() const /*override*/;

    virtual ::Core::PathBuffer<::std::string> _getUserdataPath() const /*override*/;

    virtual ::Core::PathBuffer<::std::string> _getSharedDataPath() const /*override*/;

    virtual ::Core::PathBuffer<::std::string> getPackagedShaderCachePath() /*override*/;

    virtual ~AppPlatformWindows() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI explicit AppPlatformWindows(::std::unique_ptr<::IAppPlatformImpl> impl);
#endif

    MCNAPI uint64 _findHighPerformanceThreadsCount() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    explicit AppPlatformWindows(::std::unique_ptr<::IAppPlatformImpl> impl);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AppPlatformWindows& operator=(AppPlatformWindows const&);
    AppPlatformWindows();
    AppPlatformWindows(AppPlatformWindows const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::string const& EXPERIMENTS_ACTIVE_KEY();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::std::unique_ptr<::IAppPlatformImpl> impl);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ::std::string $getSystemLocale() const;

    MCNAPI void $collectGraphicsHardwareDetails();

    MCNAPI bool $supportsMSAA() const;
#endif

    MCNAPI uint64 $getTotalHardwareThreadsCount() const;

    MCNAPI uint64 $getHighPerformanceThreadsCount() const;

    MCNAPI void $initializeGraphicsDeviceTier();

    MCNAPI ::Core::PathBuffer<::std::string> $getPlatformTempPath() const;

    MCNAPI ::Core::PathBuffer<::std::string> $copyImportFileToTempFolder(::Core::Path const& filePath);

    MCNAPI uint64 $calculateAvailableDiskFreeSpace(::Core::Path const& rootPath);

    MCNAPI bool $allowContentLogWriteToDisk();

    MCNAPI bool $devHotReloadRenderResources() const;

    MCNAPI void $queueForMainThread_DEPRECATED(::std::function<void()> callback);

    MCNAPI ::MPMCQueue<::std::function<void()>>& $getMainThreadQueue();

#if defined(LL_PLAT_C)
    MCNAPI bool $supportsAlbumExport() const;

    MCNAPI bool $supportsPDFExport() const;

    MCNAPI ::std::shared_ptr<::PDFWriter> $createPlatformPDFWriter();

    MCNAPI bool $isTablet() const;

    MCNAPI double $getTimeSFromProcessStart() const;
#endif

    MCNAPI bool $canAppSelfTerminate() const;

    MCNAPI bool $getPlatformTTSExists() const;

    MCNAPI bool $getPlatformTTSEnabled() const;

    MCNAPI void $registerExperimentsActiveCrashDump(::std::vector<::std::string> const& activeExperiments) const;

#if defined(LL_PLAT_C)
    MCNAPI void $showXboxLiveUserSettings();
#endif

    MCNAPI bool $is24HourTimeFormat() const;

    MCNAPI ::Core::PathBuffer<::std::string> $_getCurrentStoragePath() const;

    MCNAPI ::Core::PathBuffer<::std::string> $_getExternalStoragePath() const;

    MCNAPI ::Core::PathBuffer<::std::string> $_getInternalStoragePath() const;

    MCNAPI ::Core::PathBuffer<::std::string> $_getUserdataPath() const;

    MCNAPI ::Core::PathBuffer<::std::string> $_getSharedDataPath() const;

    MCNAPI ::Core::PathBuffer<::std::string> $getPackagedShaderCachePath();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static void** $vftableForIAppPlatform();

    MCNAPI static void** $vftableForISecureStorageKeySystem();
#endif
    // NOLINTEND
};

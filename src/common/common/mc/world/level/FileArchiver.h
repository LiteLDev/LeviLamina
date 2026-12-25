#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/PathBuffer.h"
#include "mc/deps/core/file/ZipProgress.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/UniqueOwnerPointer.h"
#include "mc/world/level/FileArchiverOutcome.h"

// auto generated forward declare list
// clang-format off
class FilePickerSettings;
class IContentKeyProvider;
class ILevelListCache;
class IResourcePackRepository;
class Level;
class LevelData;
class LevelDbEnv;
class LevelStorage;
class LevelStorageSource;
class PackInstance;
class Scheduler;
class TaskGroup;
namespace Bedrock::Threading { template <typename T0> class Async; }
namespace Core { class FilePathManager; }
namespace Core { class Path; }
#if !defined(LL_PLAT_A)
namespace Core { template <typename T0, uint64 T1> class BasicStackString; }
#endif
// clang-format on

class FileArchiver : public ::Bedrock::EnableNonOwnerReferences {
public:
    // FileArchiver inner types declare
    // clang-format off
    struct CopyWorldResult;
    struct EduCloudImportInfo;
    class IWorldConverter;
    struct ImportWorldsResult;
    struct InterventionPublishers;
    class ProgressReporter;
    struct Result;
    struct ExportData;
    struct WorldConverterExportSettings;
    // clang-format on

    // FileArchiver inner types define
    enum class ExportType : int {
        Level               = 0,
        Template            = 1,
        Project             = 2,
        PlayableEditorLevel = 3,
        PackagedLevel       = 4,
        PackagedLevelOnly   = 5,
    };

    enum class ShowToast : int {
        Enabled  = 0,
        Disabled = 1,
    };

    enum class State : int {
        Idle      = 0,
        Importing = 1,
        Exporting = 2,
    };

    using OperationCallback = ::std::function<void(::FileArchiver::Result&)>;

    struct CopyWorldResult {
    public:
        // member variables
        // NOLINTBEGIN
        ::FileArchiverOutcome             outcome;
        ::std::string                     copiedLevelId;
        ::Core::PathBuffer<::std::string> copiedLevelPath;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI CopyWorldResult(::FileArchiver::CopyWorldResult const&);
#endif

#if !defined(LL_PLAT_S)
        MCNAPI ~CopyWorldResult();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        CopyWorldResult& operator=(CopyWorldResult const&);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI void* $constructor(::FileArchiver::CopyWorldResult const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    struct EduCloudImportInfo {
    public:
        // member variables
        // NOLINTBEGIN
        bool          isCloudImport;
        bool          allowMultiplayer;
        ::std::string messUserId;
        ::std::string cTag;
        ::std::string name;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        MCNAPI ~EduCloudImportInfo();

        MCNAPI ::FileArchiver::EduCloudImportInfo& operator=(::FileArchiver::EduCloudImportInfo const&);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        EduCloudImportInfo();
        EduCloudImportInfo(EduCloudImportInfo const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    class IWorldConverter {
    public:
        // virtual functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        virtual ~IWorldConverter() = default;

        virtual void enqueueConvertImportingWorldTasks(
            ::std::shared_ptr<::FileArchiver::Result>&                      sharedResult,
            ::Bedrock::NotNullNonOwnerPtr<::FileArchiver::ProgressReporter> progress,
            ::Bedrock::Threading::Async<void>&                              prevTaskHandle
        ) = 0;

        virtual bool shouldCopyWorldForConversion(::std::string const& levelId) const = 0;

        virtual void enqueueConvertExportingWorldTasks(
            ::std::shared_ptr<::FileArchiver::ExportData>&                             exportData,
            ::Bedrock::NotNullNonOwnerPtr<::FileArchiver::ProgressReporter>            progress,
            ::Bedrock::Threading::Async<void>&                                         prevTaskHandle,
            ::gsl::not_null<::std::shared_ptr<::FileArchiver::InterventionPublishers>> interventionPublishers,
            ::std::optional<::FileArchiver::WorldConverterExportSettings>              exportSetting
        ) = 0;

        virtual bool prepareEditorProjectForSaveSnapshot(
            ::Level&                           level,
            ::Core::PathBuffer<::std::string>& generatedLevelDataFile
        ) = 0;
#endif
        // NOLINTEND
    };

    struct ImportWorldsResult {
    public:
        // ImportWorldsResult inner types declare
        // clang-format off
        struct ImportWorldResult;
        // clang-format on

        // ImportWorldsResult inner types define
        struct ImportWorldResult {
        public:
            // member variables
            // NOLINTBEGIN
            ::FileArchiverOutcome             outcome;
            ::Core::PathBuffer<::std::string> path;
            // NOLINTEND
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::FileArchiverOutcome                                                outcome;
        ::std::vector<::FileArchiver::ImportWorldsResult::ImportWorldResult> worlds;
        // NOLINTEND
    };

    struct InterventionPublishers {
    public:
        // InterventionPublishers inner types define
#if !defined(LL_PLAT_A)
        using BeginSignature = void(::FileArchiver::ExportType, ::std::string const&, ::Core::Path const&);

        using CleanupSignature = void(::FileArchiver::ExportType);

        using CopyCompleteSignature =
            void(::FileArchiver::ExportType, ::Core::PathBuffer<::Core::BasicStackString<char, 1024>> const&);

        using LevelDataFinalizeSignature = void(::FileArchiver::ExportType, ::LevelData&);

        using LevelDataMutationSignature = void(::FileArchiver::ExportType, ::LevelData&);

        using PreFileRemovalSignature =
            void(::FileArchiver::ExportType, ::Core::PathBuffer<::Core::BasicStackString<char, 1024>> const&);

        using PrePackageSignature =
            void(::FileArchiver::ExportType, ::Core::PathBuffer<::Core::BasicStackString<char, 1024>> const&);
#endif

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(128, 88)> mBegin;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(128, 88)> mCopyComplete;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(128, 88)> mLevelDataMutation;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(128, 88)> mPreFileRemoval;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(128, 88)> mLevelDataFinalize;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(128, 88)> mPrePackage;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(128, 88)> mCleanup;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI InterventionPublishers();
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
        MCNAPI void* $constructor();
        // NOLINTEND
    };

    class ProgressReporter : public ::Core::ZipUtils::ZipProgress, public ::Bedrock::EnableNonOwnerReferences {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::mutex  mProgressLock;
        ::std::string mProgressTitle;
        ::std::string mProgressMessage;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ~ProgressReporter() /*override*/;

        virtual void clear() /*override*/;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        MCNAPI ::std::string getProgressMessage();
#endif

#if defined(LL_PLAT_A)
        MCNAPI float getProgressPercentage() const;
#endif

#if !defined(LL_PLAT_S)
        MCNAPI ::std::string getProgressTitle();
#endif

#if !defined(LL_PLAT_A)
        MCNAPI void setProgressMessage(::std::string const& message);
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ProgressReporter() = default;
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND

    public:
        // virtual function thunks
        // NOLINTBEGIN
        MCNAPI void $clear();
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

    struct Result {
    public:
        // member variables
        // NOLINTBEGIN
        ::FileArchiverOutcome             outcome;
        ::Core::PathBuffer<::std::string> fileName;
        ::Core::PathBuffer<::std::string> levelId;
        ::Core::PathBuffer<::std::string> originalLevelId;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI Result(::FileArchiver::Result const&);

        MCNAPI ~Result();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Result& operator=(Result const&);
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
        MCNAPI void* $constructor(::FileArchiver::Result const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct ExportData {
    public:
        // member variables
        // NOLINTBEGIN
        ::FileArchiver::ExportType                    mExportType;
        ::std::string                                 mLevelId;
        uint64                                        mTotalFileCount;
        ::FileArchiver::Result                        mResult;
        ::Bedrock::UniqueOwnerPointer<::LevelStorage> mLevelStorage;
        ::LevelData*                                  mLevelData;
        ::std::unique_ptr<::LevelData>                mOwnedLevelData;
        ::Core::PathBuffer<::std::string>             mWorldPath;
        // NOLINTEND
    };

    struct WorldConverterExportSettings {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::optional<bool> mKeepPlayerData;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::FileArchiver::ProgressReporter                                        mProgress;
    ::std::mutex                                                            mStateLock;
    ::FileArchiver::State                                                   mCurrentState;
    ::Bedrock::NotNullNonOwnerPtr<::Core::FilePathManager>                  mFilePathManager;
    ::std::function<void(::std::string const&)>                             mDisplayMessageCallback;
    ::Bedrock::NotNullNonOwnerPtr<::IResourcePackRepository>                mResourcePackRepository;
    ::ILevelListCache&                                                      mLevelListCache;
    ::LevelStorageSource&                                                   mLevelStorageSource;
    ::std::vector<::Core::PathBuffer<::std::string>>                        mSuccessfullyFiledArchives;
    ::std::unique_ptr<::TaskGroup>                                          mIOTaskGroup;
    ::std::unique_ptr<::FileArchiver::IWorldConverter>                      mWorldConverter;
    bool                                                                    mIsEditorModeEnabled;
    ::Bedrock::NotNullNonOwnerPtr<::IContentKeyProvider const>              mKeyProvider;
    ::Bedrock::NotNullNonOwnerPtr<::LevelDbEnv>                             mLevelDbEnv;
    ::std::unordered_map<::std::string, ::FileArchiver::EduCloudImportInfo> mEduCloudImportInfo;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~FileArchiver() /*override*/;

    virtual ::std::shared_ptr<::FilePickerSettings>
    generateFilePickerSettings(::std::vector<::FileArchiver::ExportType> const& types, ::std::string const&) const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI FileArchiver(
        ::Scheduler&                                                    scheduler,
        ::ILevelListCache&                                              levelListCache,
        ::LevelStorageSource&                                           levelStorageSource,
        ::Bedrock::NotNullNonOwnerPtr<::Core::FilePathManager> const&   pathManager,
        ::Bedrock::NotNullNonOwnerPtr<::IResourcePackRepository> const& resourcePackRepository,
        bool                                                            isEditorModeEnabled,
        ::std::unique_ptr<::FileArchiver::IWorldConverter>              worldConverter,
        ::Bedrock::NotNullNonOwnerPtr<::IContentKeyProvider const>      keyProvider,
        ::Bedrock::NotNullNonOwnerPtr<::LevelDbEnv>                     levelDbEnv,
        ::std::function<void(::std::string const&)>                     displayMessageFunction
    );

#if !defined(LL_PLAT_A)
    MCNAPI void _clearArchiverState();
#endif

    MCNAPI void
    _copyPackToTemp(::PackInstance const& packInstance, ::Core::Path const& tempPath, ::FileArchiver::Result& result);

#if !defined(LL_PLAT_A)
    MCNAPI ::Bedrock::Threading::Async<::FileArchiver::Result> _enqueueExportWorldTasks(
        ::Core::Path const&                                                        outputFilePath,
        ::std::string const&                                                       worldId,
        bool                                                                       isBundle,
        ::FileArchiver::ExportType                                                 exportType,
        ::FileArchiver::ShowToast                                                  showToast,
        ::Bedrock::Threading::Async<void>                                          preTaskHandle,
        ::gsl::not_null<::std::shared_ptr<::FileArchiver::InterventionPublishers>> interventionPublishers,
        ::std::function<void(::FileArchiver::Result&)>                             cleanupTask,
        ::std::optional<::FileArchiver::WorldConverterExportSettings>              exportSetting,
        ::Core::Path const&                                                        targetFolder
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::Threading::Async<::FileArchiver::Result> _enqueueExportWorldTasks(
        ::Core::Path const&                                                        outputFilePath,
        ::std::string const&                                                       worldId,
        bool                                                                       isBundle,
        ::FileArchiver::ExportType                                                 exportType,
        ::FileArchiver::ShowToast const                                            showToast,
        ::Bedrock::Threading::Async<void>                                          preTaskHandle,
        ::gsl::not_null<::std::shared_ptr<::FileArchiver::InterventionPublishers>> interventionPublishers,
        ::std::function<void(::FileArchiver::Result&)>                             cleanupTask,
        ::std::optional<::FileArchiver::WorldConverterExportSettings> const        exportSetting,
        ::Core::Path const&                                                        targetFolder
    );
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool _importWorld(
        ::Core::Path const&     archivedWorldFile,
        ::FileArchiver::Result& currentResult,
        ::std::string const&    importLevelId
    );
#endif

    MCNAPI void _printLevelResultMessage(::FileArchiver::Result const& result);

#if !defined(LL_PLAT_S)
    MCNAPI void _printLevelStartMessage();
#endif

    MCNAPI void _printMessage(::std::string const& message);

#if !defined(LL_PLAT_A)
    MCNAPI ::FileArchiver::Result _tryBeginExportLevel(
        ::std::string const&      levelId,
        ::Core::Path const&       exportFilePath,
        ::FileArchiver::ShowToast showToast
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::FileArchiver::Result _tryBeginExportLevel(
        ::std::string const&            levelId,
        ::Core::Path const&             exportFilePath,
        ::FileArchiver::ShowToast const showToast
    );
#endif

    MCNAPI bool _validatePremiumUpgradePacks(::Core::Path const& filePath);

#if !defined(LL_PLAT_S)
    MCNAPI ::std::string copyLevel(::std::string const& worldId, ::Core::Path const& targetFolder);

    MCNAPI ::Bedrock::Threading::Async<::FileArchiver::CopyWorldResult> copyLevelAsync(::std::string const& worldId);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void eraseEduCloudImportInfo(::std::string const& worldId);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ::Bedrock::Threading::Async<::FileArchiver::Result> exportCurrentEditorLevel(
        ::Level*                                                                   level,
        ::Core::Path const&                                                        exportFilePath,
        ::gsl::not_null<::std::shared_ptr<::FileArchiver::InterventionPublishers>> interventionPublishers,
        ::std::optional<::FileArchiver::WorldConverterExportSettings>              exportSetting,
        ::FileArchiver::ExportType                                                 exportType,
        ::FileArchiver::ShowToast                                                  toast
    );
#endif

    MCNAPI void exportCurrentLevel(
        ::Level*                                                                   level,
        bool                                                                       isBundle,
        ::FileArchiver::ExportType                                                 exportType,
        ::Core::Path const&                                                        exportFilePath,
        ::std::function<void(::FileArchiver::Result&)>                             exportCallback,
        ::gsl::not_null<::std::shared_ptr<::FileArchiver::InterventionPublishers>> interventionPublishers
    );

#if defined(LL_PLAT_C)
    MCNAPI void exportLevel(
        ::std::string const&                                                       worldId,
        bool                                                                       isBundle,
        ::FileArchiver::ExportType                                                 exportType,
        ::Core::Path const&                                                        exportFilePath,
        ::std::function<void(::FileArchiver::Result&)>                             exportCallback,
        ::FileArchiver::ShowToast                                                  showToast,
        ::gsl::not_null<::std::shared_ptr<::FileArchiver::InterventionPublishers>> interventionPublishers
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void exportLevel(
        ::std::string const&                                                       worldId,
        bool                                                                       isBundle,
        ::FileArchiver::ExportType                                                 exportType,
        ::Core::Path const&                                                        exportFilePath,
        ::std::function<void(::FileArchiver::Result&)>                             exportCallback,
        ::FileArchiver::ShowToast const                                            showToast,
        ::gsl::not_null<::std::shared_ptr<::FileArchiver::InterventionPublishers>> interventionPublishers
    );
#endif

    MCNAPI void exportPack(
        ::Core::Path const&                            path,
        ::Core::Path const&                            exportFilePath,
        ::std::function<void(::FileArchiver::Result&)> exportCallback
    );

#if defined(LL_PLAT_A)
    MCNAPI ::FileArchiver::State getCurrentState();

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::FileArchiver::ProgressReporter> getProgressReporter();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::Bedrock::Threading::Async<::FileArchiver::Result> importLevel(
        ::Core::Path const&  archivedWorldFile,
        bool                 suppressStartMessage,
        bool                 suppressEndMessage,
        ::std::string const& levelId
    );

    MCNAPI void importLevel(
        ::Core::Path const&                            archivedWorldFile,
        ::std::function<void(::FileArchiver::Result&)> importCallback,
        bool                                           suppressStartMessage,
        bool                                           suppressEndMessage,
        ::std::string const&                           levelId
    );

    MCNAPI void setEduCloudImportInfo(
        ::std::string const& worldId,
        ::std::string const& cTag,
        ::std::string const& name,
        ::std::string const& oid,
        bool                 allowMultiplayer
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FileArchiver& operator=(FileArchiver const&);
    FileArchiver();
    FileArchiver(FileArchiver const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void _revertPremiumUpgradePacks(::Core::Path const& filePath);

#if !defined(LL_PLAT_S)
    MCNAPI static void _sanitizeWorld(::Core::Path const& newWorldPath);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::error_code make_error_code(::FileArchiverOutcome error);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static ::std::string const& EXTENSION_ADDON();
#endif

    MCNAPI static ::std::string const& EXTENSION_PROJECT();

    MCNAPI static ::std::string const& EXTENSION_RESOURCEPACK();

    MCNAPI static ::std::string const& EXTENSION_TEMPLATE();

    MCNAPI static ::std::string const& EXTENSION_VANILLA();

    MCNAPI static ::std::string const& IMPORT_LOCK_FILE();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Scheduler&                                                    scheduler,
        ::ILevelListCache&                                              levelListCache,
        ::LevelStorageSource&                                           levelStorageSource,
        ::Bedrock::NotNullNonOwnerPtr<::Core::FilePathManager> const&   pathManager,
        ::Bedrock::NotNullNonOwnerPtr<::IResourcePackRepository> const& resourcePackRepository,
        bool                                                            isEditorModeEnabled,
        ::std::unique_ptr<::FileArchiver::IWorldConverter>              worldConverter,
        ::Bedrock::NotNullNonOwnerPtr<::IContentKeyProvider const>      keyProvider,
        ::Bedrock::NotNullNonOwnerPtr<::LevelDbEnv>                     levelDbEnv,
        ::std::function<void(::std::string const&)>                     displayMessageFunction
    );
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
    MCNAPI ::std::shared_ptr<::FilePickerSettings>
    $generateFilePickerSettings(::std::vector<::FileArchiver::ExportType> const& types, ::std::string const&) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

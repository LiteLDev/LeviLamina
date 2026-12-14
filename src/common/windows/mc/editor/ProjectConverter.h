#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/world/level/FileArchiver.h"

// auto generated forward declare list
// clang-format off
class IContentKeyProvider;
class ILevelListCache;
class IResourcePackRepository;
class Level;
class Scheduler;
namespace Bedrock::Threading { template <typename T0> class Async; }
namespace Core { template <typename T0> class PathBuffer; }
// clang-format on

namespace Editor {

class ProjectConverter : public ::FileArchiver::IWorldConverter {
public:
    // ProjectConverter inner types declare
    // clang-format off
    struct ExportConversionData;
    // clang-format on

    // ProjectConverter inner types define
    struct ExportConversionData {};

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnkcb69bf;
    ::ll::UntypedStorage<8, 8>  mUnk3a2ee7;
    ::ll::UntypedStorage<8, 24> mUnkdfeb26;
    ::ll::UntypedStorage<8, 24> mUnk2e0c51;
    ::ll::UntypedStorage<8, 8>  mUnk497408;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ProjectConverter() /*override*/;

    virtual void enqueueConvertImportingWorldTasks(
        ::std::shared_ptr<::FileArchiver::Result>&                      sharedResult,
        ::Bedrock::NotNullNonOwnerPtr<::FileArchiver::ProgressReporter> progress,
        ::Bedrock::Threading::Async<void>&                              prevTaskHandle
    ) /*override*/;

    virtual bool shouldCopyWorldForConversion(::std::string const& levelId) const /*override*/;

    virtual void enqueueConvertExportingWorldTasks(
        ::std::shared_ptr<::FileArchiver::ExportData>&                             exportData,
        ::Bedrock::NotNullNonOwnerPtr<::FileArchiver::ProgressReporter>            progress,
        ::Bedrock::Threading::Async<void>&                                         prevTaskHandle,
        ::gsl::not_null<::std::shared_ptr<::FileArchiver::InterventionPublishers>> interventionPublishers,
        ::std::optional<::FileArchiver::WorldConverterExportSettings> const        exportSetting
    ) /*override*/;

    virtual bool prepareEditorProjectForSaveSnapshot(
        ::Level&                           level,
        ::Core::PathBuffer<::std::string>& generatedLevelDataFile
    ) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ProjectConverter(
        ::ILevelListCache&                                              levelListCache,
        ::Scheduler&                                                    scheduler,
        ::Bedrock::NotNullNonOwnerPtr<::IResourcePackRepository> const& resourcePackRepository,
        ::Bedrock::NotNullNonOwnerPtr<::IContentKeyProvider const>      keyProvider
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ProjectConverter& operator=(ProjectConverter const&);
    ProjectConverter();
    ProjectConverter(ProjectConverter const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::string const& WORLD_BEHAVIOR_PACKS_FILE();

    MCNAPI static ::std::string const& WORLD_RESOURCE_PACKS_FILE();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::ILevelListCache&                                              levelListCache,
        ::Scheduler&                                                    scheduler,
        ::Bedrock::NotNullNonOwnerPtr<::IResourcePackRepository> const& resourcePackRepository,
        ::Bedrock::NotNullNonOwnerPtr<::IContentKeyProvider const>      keyProvider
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
    MCNAPI void $enqueueConvertImportingWorldTasks(
        ::std::shared_ptr<::FileArchiver::Result>&                      sharedResult,
        ::Bedrock::NotNullNonOwnerPtr<::FileArchiver::ProgressReporter> progress,
        ::Bedrock::Threading::Async<void>&                              prevTaskHandle
    );

    MCNAPI bool $shouldCopyWorldForConversion(::std::string const& levelId) const;

    MCNAPI void $enqueueConvertExportingWorldTasks(
        ::std::shared_ptr<::FileArchiver::ExportData>&                             exportData,
        ::Bedrock::NotNullNonOwnerPtr<::FileArchiver::ProgressReporter>            progress,
        ::Bedrock::Threading::Async<void>&                                         prevTaskHandle,
        ::gsl::not_null<::std::shared_ptr<::FileArchiver::InterventionPublishers>> interventionPublishers,
        ::std::optional<::FileArchiver::WorldConverterExportSettings> const        exportSetting
    );

    MCNAPI bool
    $prepareEditorProjectForSaveSnapshot(::Level& level, ::Core::PathBuffer<::std::string>& generatedLevelDataFile);
    // NOLINTEND
};

} // namespace Editor

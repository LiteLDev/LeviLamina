#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/common/editor/WorldType.h"
#include "mc/deps/core/string/BasicStackString.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/editor/ProjectExportStatus.h"
#include "mc/editor/services/IEditorService.h"
#include "mc/editor/services/export/ExportResult.h"
#include "mc/server/editor/serviceproviders/EditorPlayerExportProjectServiceProvider.h"
#include "mc/server/editor/serviceproviders/EditorServerExportProjectServiceProvider.h"
#include "mc/world/level/FileArchiver.h"

// auto generated forward declare list
// clang-format off
class Level;
class LevelData;
class WeakEntityRef;
namespace Bedrock::PubSub { class Subscription; }
namespace Core { class FilePathManager; }
namespace Core { class Path; }
namespace Core { template <typename T0> class PathBuffer; }
namespace Editor { class GameOptions; }
namespace Editor { class ServiceProviderCollection; }
namespace Scripting { template <typename T0> class Result_deprecated; }
// clang-format on

namespace Editor::Services {

class EditorExportProjectManagerService : public ::Editor::Services::IEditorService,
                                          public ::Editor::Services::EditorPlayerExportProjectServiceProvider,
                                          public ::Editor::Services::EditorServerExportProjectServiceProvider {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnkf718fa;
    ::ll::UntypedStorage<8, 24> mUnk15fb03;
    ::ll::UntypedStorage<1, 1>  mUnk1d50e5;
    ::ll::UntypedStorage<8, 16> mUnk79fec4;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EditorExportProjectManagerService() /*override*/;

    virtual ::Scripting::Result_deprecated<void> init() /*override*/;

    virtual ::Scripting::Result_deprecated<void> quit() /*override*/;

    virtual ::std::string_view getServiceName() const /*override*/;

    virtual void beginExportProject(
        ::WeakEntityRef                                                     playerRef,
        ::Editor::GameOptions const&                                        gameOptions,
        ::Editor::WorldType const                                           editorWorldType,
        ::std::function<void(::Editor::ExportResult const&, ::std::string)> callback
    ) /*override*/;

    virtual bool canExportProject() /*override*/;

    virtual ::Editor::ProjectExportStatus getExportStatus() /*override*/;

    virtual ::Bedrock::PubSub::Subscription addExportBeginTask(
        ::std::function<void(::FileArchiver::ExportType, ::std::string const&, ::Core::Path const&)> fn
    ) /*override*/;

    virtual ::Bedrock::PubSub::Subscription addExportCopyCompleteTask(
        ::std::function<
            void(::FileArchiver::ExportType, ::Core::PathBuffer<::Core::BasicStackString<char, 1024>> const&)> fn
    ) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    addExportLevelDataMutationTask(::std::function<void(::FileArchiver::ExportType, ::LevelData&)> fn) /*override*/;

    virtual ::Bedrock::PubSub::Subscription addExportPreFileRemovalTask(
        ::std::function<
            void(::FileArchiver::ExportType, ::Core::PathBuffer<::Core::BasicStackString<char, 1024>> const&)> fn
    ) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    addExportLevelDataFinalizeTask(::std::function<void(::FileArchiver::ExportType, ::LevelData&)> fn) /*override*/;

    virtual ::Bedrock::PubSub::Subscription addExportPrePackageTask(
        ::std::function<
            void(::FileArchiver::ExportType, ::Core::PathBuffer<::Core::BasicStackString<char, 1024>> const&)> fn
    ) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    addExportCleanupTask(::std::function<void(::FileArchiver::ExportType)> fn) /*override*/;

    virtual ::std::shared_ptr<::FileArchiver::InterventionPublishers> getInterventionPublisherTable() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI EditorExportProjectManagerService(
        ::Editor::ServiceProviderCollection&                   providers,
        ::Bedrock::NotNullNonOwnerPtr<::Core::FilePathManager> fileManager,
        ::Editor::ProjectExportStatus                          exportStatus
    );

    MCNAPI void _beginBackupExport(
        ::Level*                                                            level,
        ::FileArchiver*                                                     fileArchiver,
        ::std::function<void(::Editor::ExportResult const&, ::std::string)> callback
    );

    MCNAPI void _onExportError(
        ::std::function<void(::Editor::ExportResult const&, ::std::string)> callback,
        ::std::string                                                       message,
        ::Editor::ExportResult                                              result
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EditorExportProjectManagerService& operator=(EditorExportProjectManagerService const&);
    EditorExportProjectManagerService();
    EditorExportProjectManagerService(EditorExportProjectManagerService const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::string _buildTimestampedFileName(::std::string const& levelId, ::std::string const& extension);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Editor::ServiceProviderCollection&                   providers,
        ::Bedrock::NotNullNonOwnerPtr<::Core::FilePathManager> fileManager,
        ::Editor::ProjectExportStatus                          exportStatus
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
    MCNAPI ::Scripting::Result_deprecated<void> $init();

    MCNAPI ::Scripting::Result_deprecated<void> $quit();

    MCNAPI ::std::string_view $getServiceName() const;

    MCNAPI void $beginExportProject(
        ::WeakEntityRef                                                     playerRef,
        ::Editor::GameOptions const&                                        gameOptions,
        ::Editor::WorldType const                                           editorWorldType,
        ::std::function<void(::Editor::ExportResult const&, ::std::string)> callback
    );

    MCNAPI bool $canExportProject();

    MCNAPI ::Editor::ProjectExportStatus $getExportStatus();

    MCNAPI ::Bedrock::PubSub::Subscription $addExportBeginTask(
        ::std::function<void(::FileArchiver::ExportType, ::std::string const&, ::Core::Path const&)> fn
    );

    MCNAPI ::Bedrock::PubSub::Subscription $addExportCopyCompleteTask(
        ::std::function<
            void(::FileArchiver::ExportType, ::Core::PathBuffer<::Core::BasicStackString<char, 1024>> const&)> fn
    );

    MCNAPI ::Bedrock::PubSub::Subscription
    $addExportLevelDataMutationTask(::std::function<void(::FileArchiver::ExportType, ::LevelData&)> fn);

    MCNAPI ::Bedrock::PubSub::Subscription $addExportPreFileRemovalTask(
        ::std::function<
            void(::FileArchiver::ExportType, ::Core::PathBuffer<::Core::BasicStackString<char, 1024>> const&)> fn
    );

    MCNAPI ::Bedrock::PubSub::Subscription
    $addExportLevelDataFinalizeTask(::std::function<void(::FileArchiver::ExportType, ::LevelData&)> fn);

    MCNAPI ::Bedrock::PubSub::Subscription $addExportPrePackageTask(
        ::std::function<
            void(::FileArchiver::ExportType, ::Core::PathBuffer<::Core::BasicStackString<char, 1024>> const&)> fn
    );

    MCNAPI ::Bedrock::PubSub::Subscription $addExportCleanupTask(::std::function<void(::FileArchiver::ExportType)> fn);

    MCNAPI ::std::shared_ptr<::FileArchiver::InterventionPublishers> $getInterventionPublisherTable();
    // NOLINTEND
};

} // namespace Editor::Services

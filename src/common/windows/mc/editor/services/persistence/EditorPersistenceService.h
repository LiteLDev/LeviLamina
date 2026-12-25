#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/StackRefResult.h"
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/editor/PersistenceGroupType.h"
#include "mc/editor/PersistenceScope.h"
#include "mc/editor/serviceproviders/EditorPersistenceServiceProvider.h"
#include "mc/editor/services/IEditorService.h"
#include "mc/editor/services/PayloadStoreHelper.h"

// auto generated forward declare list
// clang-format off
namespace Core { template <typename T0, uint64 T1> class BasicStackString; }
namespace Core { template <typename T0> class PathBuffer; }
namespace Editor { class ServiceProviderCollection; }
namespace Editor::Network { class PersistenceRequestGroupPayload; }
namespace Editor::Network { class PersistenceResponseGroupPayload; }
namespace Editor::Network { class SavePersistenceGroupPayload; }
namespace Editor::Services { class PersistenceGroup; }
namespace Scripting { template <typename T0> class Result_deprecated; }
// clang-format on

namespace Editor::Services {

class EditorPersistenceService : public ::Editor::Services::IEditorService,
                                 public ::Editor::Services::EditorPersistenceServiceProvider,
                                 public ::Editor::Services::PayloadStoreHelper {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkb1e2ef;
    ::ll::UntypedStorage<8, 8>  mUnkfa1e92;
    ::ll::UntypedStorage<8, 24> mUnkf5e633;
    ::ll::UntypedStorage<8, 24> mUnkc95b5f;
    ::ll::UntypedStorage<8, 64> mUnk86612b;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EditorPersistenceService() /*override*/;

    virtual ::Scripting::Result_deprecated<void> init() /*override*/;

    virtual ::Scripting::Result_deprecated<void> quit() /*override*/;

    virtual ::Scripting::Result_deprecated<void> ready() /*override*/;

    virtual ::std::string_view getServiceName() const /*override*/;

    virtual ::Scripting::Result_deprecated<::StackRefResult<::Editor::Services::PersistenceGroup>> getGroup(
        ::std::string const&                 namespacedName,
        ::Editor::Services::PersistenceScope scope,
        ::std::optional<int>                 version
    ) /*override*/;

    virtual ::Scripting::Result_deprecated<void> deleteGroup(
        ::std::string const&                 namespacedName,
        ::Editor::Services::PersistenceScope scope,
        ::std::optional<int>                 version
    ) /*override*/;

    virtual ::Scripting::Result_deprecated<void>
    deleteGroup(::StackRefResult<::Editor::Services::PersistenceGroup> group) /*override*/;

    virtual ::std::vector<::StackRefResult<::Editor::Services::PersistenceGroup>> fetchGroups(
        ::std::optional<::std::string>                        groupNamespace,
        ::std::optional<::std::string>                        namespacedName,
        ::std::optional<::Editor::Services::PersistenceScope> scope,
        ::std::optional<int>                                  version
    ) /*override*/;

    virtual ::Scripting::Result_deprecated<void> requestGroup(
        ::std::string const&                 namespacedName,
        ::Editor::Services::PersistenceScope scope,
        ::std::optional<int>                 version,
        ::std::function<void(::Scripting::Result_deprecated<::StackRefResult<::Editor::Services::PersistenceGroup>>)>
            callback
    ) /*override*/;

    virtual ::Scripting::Result_deprecated<void>
    syncAndSaveGroup(::StackRefResult<::Editor::Services::PersistenceGroup> group) /*override*/;

    virtual ::Core::PathBuffer<::std::string> _getGroupRootPath(::Editor::Services::PersistenceScope scope) const = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit EditorPersistenceService(::Editor::ServiceProviderCollection& providers);

    MCNAPI ::WeakRef<::Editor::Services::PersistenceGroup> _createCacheGroup(
        ::std::string const&                     namespacedName,
        ::Editor::Services::PersistenceScope     scope,
        int                                      version,
        ::Editor::Services::PersistenceGroupType groupType
    );

    MCNAPI ::Scripting::Result_deprecated<::StackRefResult<::Editor::Services::PersistenceGroup>> _createGroup(
        ::std::string const&                     namespacedName,
        ::Editor::Services::PersistenceScope     scope,
        ::std::optional<int>                     version,
        ::Editor::Services::PersistenceGroupType groupType
    );

    MCNAPI ::StackRefResult<::Editor::Services::PersistenceGroup> _getGroup(
        ::std::string const&                 namespacedName,
        ::Editor::Services::PersistenceScope scope,
        ::std::optional<int>                 version
    );

    MCNAPI ::Core::PathBuffer<::Core::BasicStackString<char, 1024>>
    _getManifestFilePath(::Editor::Services::PersistenceScope scope);

    MCNAPI int _getMaxVersion(::std::string const& namespacedName, ::Editor::Services::PersistenceScope scope);

    MCNAPI ::Core::PathBuffer<::std::string> _getPath(
        ::std::string const&                 namespacedName,
        ::Editor::Services::PersistenceScope scope,
        ::std::optional<int>                 version
    ) const;

    MCNAPI void _handleRequestGroupPayload(::Editor::Network::PersistenceRequestGroupPayload const& payload);

    MCNAPI void _handleResponseGroupPayload(::Editor::Network::PersistenceResponseGroupPayload const& payload);

    MCNAPI void _handleSaveGroupPayload(::Editor::Network::SavePersistenceGroupPayload const& payload);

    MCNAPI void _loadGroupMetaData(::Editor::Services::PersistenceScope scope);

    MCNAPI bool _saveGroupMetaData(::Editor::Services::PersistenceScope scope);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EditorPersistenceService& operator=(EditorPersistenceService const&);
    EditorPersistenceService();
    EditorPersistenceService(EditorPersistenceService const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::ServiceProviderCollection& providers);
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

    MCNAPI ::Scripting::Result_deprecated<void> $ready();

    MCNAPI ::std::string_view $getServiceName() const;

    MCNAPI ::Scripting::Result_deprecated<::StackRefResult<::Editor::Services::PersistenceGroup>> $getGroup(
        ::std::string const&                 namespacedName,
        ::Editor::Services::PersistenceScope scope,
        ::std::optional<int>                 version
    );

    MCNAPI ::Scripting::Result_deprecated<void> $deleteGroup(
        ::std::string const&                 namespacedName,
        ::Editor::Services::PersistenceScope scope,
        ::std::optional<int>                 version
    );

    MCNAPI ::Scripting::Result_deprecated<void>
    $deleteGroup(::StackRefResult<::Editor::Services::PersistenceGroup> group);

    MCNAPI ::std::vector<::StackRefResult<::Editor::Services::PersistenceGroup>> $fetchGroups(
        ::std::optional<::std::string>                        groupNamespace,
        ::std::optional<::std::string>                        namespacedName,
        ::std::optional<::Editor::Services::PersistenceScope> scope,
        ::std::optional<int>                                  version
    );

    MCNAPI ::Scripting::Result_deprecated<void> $requestGroup(
        ::std::string const&                 namespacedName,
        ::Editor::Services::PersistenceScope scope,
        ::std::optional<int>                 version,
        ::std::function<void(::Scripting::Result_deprecated<::StackRefResult<::Editor::Services::PersistenceGroup>>)>
            callback
    );

    MCNAPI ::Scripting::Result_deprecated<void>
    $syncAndSaveGroup(::StackRefResult<::Editor::Services::PersistenceGroup> group);
    // NOLINTEND
};

} // namespace Editor::Services

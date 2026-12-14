#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/StackRefResult.h"
#include "mc/editor/PersistenceGroupChangeAction.h"
#include "mc/editor/PersistenceGroupItemChangeAction.h"
#include "mc/editor/PersistenceGroupType.h"
#include "mc/editor/PersistenceScope.h"
#include "mc/editor/services/persistence/EditorPersistenceService.h"

// auto generated forward declare list
// clang-format off
namespace Core { template <typename T0> class PathBuffer; }
namespace Editor { class ServiceProviderCollection; }
namespace Editor::Network { class PersistenceQuerySharedGroupPayload; }
namespace Editor::Services { class PersistenceGroup; }
namespace Editor::Services { class PersistenceItem; }
namespace Editor::Services { struct PersistenceGroupMetadata; }
namespace Scripting { template <typename T0> class Result_deprecated; }
// clang-format on

namespace Editor::Services {

class EditorServerPersistenceService : public ::Editor::Services::EditorPersistenceService {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 64> mUnka0794d;
    ::ll::UntypedStorage<8, 32> mUnkee7e39;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EditorServerPersistenceService() /*override*/;

    virtual ::Scripting::Result_deprecated<void> init() /*override*/;

    virtual ::Scripting::Result_deprecated<void> quit() /*override*/;

    virtual ::Scripting::Result_deprecated<void> ready() /*override*/;

    virtual ::std::string_view getServiceName() const /*override*/;

    virtual ::Scripting::Result_deprecated<::StackRefResult<::Editor::Services::PersistenceGroup>> getOrCreateGroup(
        ::std::string const&                                      namespacedName,
        ::Editor::Services::PersistenceScope                      scope,
        ::std::optional<int>                                      version,
        ::std::optional<::Editor::Services::PersistenceGroupType> groupType
    ) /*override*/;

    virtual ::Scripting::Result_deprecated<::StackRefResult<::Editor::Services::PersistenceGroup>> createGroup(
        ::std::string const&                                      namespacedName,
        ::Editor::Services::PersistenceScope                      scope,
        ::std::optional<int>                                      version,
        ::std::optional<::Editor::Services::PersistenceGroupType> groupType
    ) /*override*/;

    virtual ::Scripting::Result_deprecated<void> deleteGroup(
        ::std::string const&                 namespacedName,
        ::Editor::Services::PersistenceScope scope,
        ::std::optional<int>                 version
    ) /*override*/;

    virtual ::Core::PathBuffer<::std::string> _getGroupRootPath(::Editor::Services::PersistenceScope scope) const
        /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Editor::Services::PersistenceGroupMetadata _createMetadata(
        ::std::string const&                 namespacedName,
        ::Editor::Services::PersistenceScope scope,
        ::std::optional<int>                 version
    );

    MCNAPI void _dispatchGroupToClients(
        ::Editor::Services::PersistenceGroupChangeAction action,
        ::Editor::Services::PersistenceGroupMetadata     groupMetadata
    );

    MCNAPI ::std::string _getGroupItemKey(::std::string groupVersionName, ::Editor::Services::PersistenceScope scope);

    MCNAPI void _handleGroupItemChange(
        ::std::string                                          key,
        ::Editor::Services::PersistenceScope                   scope,
        ::Editor::Services::PersistenceGroupItemChangeAction   action,
        ::StackRefResult<::Editor::Services::PersistenceItem>& item
    );

    MCNAPI void _handleQuerySharedGroupPayload(::Editor::Network::PersistenceQuerySharedGroupPayload const& payload);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit EditorServerPersistenceService(::Editor::ServiceProviderCollection& providers);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EditorServerPersistenceService& operator=(EditorServerPersistenceService const&);
    EditorServerPersistenceService();
    EditorServerPersistenceService(EditorServerPersistenceService const&);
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

    MCNAPI ::Scripting::Result_deprecated<::StackRefResult<::Editor::Services::PersistenceGroup>> $getOrCreateGroup(
        ::std::string const&                                      namespacedName,
        ::Editor::Services::PersistenceScope                      scope,
        ::std::optional<int>                                      version,
        ::std::optional<::Editor::Services::PersistenceGroupType> groupType
    );

    MCNAPI ::Scripting::Result_deprecated<::StackRefResult<::Editor::Services::PersistenceGroup>> $createGroup(
        ::std::string const&                                      namespacedName,
        ::Editor::Services::PersistenceScope                      scope,
        ::std::optional<int>                                      version,
        ::std::optional<::Editor::Services::PersistenceGroupType> groupType
    );

    MCNAPI ::Scripting::Result_deprecated<void> $deleteGroup(
        ::std::string const&                 namespacedName,
        ::Editor::Services::PersistenceScope scope,
        ::std::optional<int>                 version
    );

    MCNAPI ::Core::PathBuffer<::std::string> $_getGroupRootPath(::Editor::Services::PersistenceScope scope) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftableForEditorPersistenceServiceProvider();

    MCNAPI static void** $vftableForIEditorService();
    // NOLINTEND
};

} // namespace Editor::Services

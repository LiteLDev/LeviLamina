#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/serviceproviders/ServerStructureServiceProvider.h"
#include "mc/editor/services/IEditorService.h"
#include "mc/editor/services/PayloadStoreHelper.h"

// auto generated forward declare list
// clang-format off
class BlockSource;
namespace Editor { class EditorStructureTemplate; }
namespace Editor { class RelativeVolumeListBlockVolume; }
namespace Editor { class ServiceProviderCollection; }
namespace Editor { struct EditorStructureDBMetadata; }
namespace Editor { struct EditorStructureMetadataDeleteEditResult; }
namespace Editor { struct EditorStructureMetadataEditParams; }
namespace Editor { struct EditorStructureMetadataQueryParams; }
namespace Editor::Network { class StructureCopyToClipboardPayload; }
namespace Editor::Network { class StructureDeletePayload; }
namespace Editor::Network { class StructureDuplicatePayload; }
namespace Editor::Network { class StructureEditPayload; }
namespace Editor::Network { class StructureFromClipboardPayload; }
namespace Editor::Network { class StructureFromSelectionPayload; }
namespace Editor::Network { class StructureQueryPayload; }
namespace Editor::Network { class StructureReplaceFromClipboardPayload; }
namespace Editor::Network { class StructureUpdateFromClipboardPayload; }
namespace Scripting { template <typename T0> class Result_deprecated; }
namespace mce { class UUID; }
// clang-format on

namespace Editor::Services {

class ServerStructureService : public ::Editor::Services::IEditorService,
                               public ::Editor::Services::ServerStructureServiceProvider,
                               public ::Editor::Services::PayloadStoreHelper {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>   mUnk8a3486;
    ::ll::UntypedStorage<8, 24>  mUnke8b4e4;
    ::ll::UntypedStorage<8, 528> mUnk2b4488;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ServerStructureService() /*override*/;

    virtual ::Scripting::Result_deprecated<void> init() /*override*/;

    virtual ::Scripting::Result_deprecated<void> quit() /*override*/;

    virtual ::std::string_view getServiceName() const /*override*/;

    virtual ::std::optional<::Editor::EditorStructureTemplate> loadStructure(::std::string const& id) /*override*/;

    virtual ::std::optional<::std::string> createNewEditorProjectStructure(
        ::Editor::EditorStructureTemplate const& editorStructure,
        ::mce::UUID const&                       guid,
        ::std::string const&                     structureName
    ) /*override*/;

    virtual ::std::vector<::Editor::EditorStructureDBMetadata> queryDB(
        ::Editor::EditorStructureMetadataQueryParams const& params,
        bool const                                          reprocessLevelStructures
    ) /*override*/;

    virtual ::Editor::EditorStructureMetadataDeleteEditResult const
    editStructureMetadata(::Editor::EditorStructureMetadataEditParams& params) /*override*/;

    virtual bool replaceMCStructureFromTemplate(
        ::mce::UUID const&                       guid,
        ::Editor::EditorStructureTemplate const& structureTemplate
    ) /*override*/;

    virtual ::std::optional<::Editor::EditorStructureTemplate> load(::mce::UUID const& guid) /*override*/;

    virtual ::std::optional<::Editor::EditorStructureDBMetadata> const
    getMetadataByGuid(::mce::UUID const& guid) /*override*/;

    virtual ::Editor::EditorStructureMetadataDeleteEditResult const
    deleteEditorStructure(::mce::UUID const& guid) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ServerStructureService(::Editor::ServiceProviderCollection& serviceProviders, bool isHostInstance);

    MCNAPI void _dispatchMetadataToClients();

    MCNAPI void _handleCopyToClipboardPayload(::Editor::Network::StructureCopyToClipboardPayload const& payload);

    MCNAPI void _handleDeletePayload(::Editor::Network::StructureDeletePayload const& evt);

    MCNAPI void _handleDuplicatePayload(::Editor::Network::StructureDuplicatePayload const& payload);

    MCNAPI void _handleEditPayload(::Editor::Network::StructureEditPayload const& evt);

    MCNAPI void _handleQueryPayload(::Editor::Network::StructureQueryPayload const& evt);

    MCNAPI void _handleStructureFromClipboardPayload(::Editor::Network::StructureFromClipboardPayload const& payload);

    MCNAPI void _handleStructureFromSelectionPayload(::Editor::Network::StructureFromSelectionPayload const& payload);

    MCNAPI void
    _handleStructureReplaceFromClipboardPayload(::Editor::Network::StructureReplaceFromClipboardPayload const& payload);

    MCNAPI void
    _handleUpdateFromClipboardPayload(::Editor::Network::StructureUpdateFromClipboardPayload const& payload);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServerStructureService& operator=(ServerStructureService const&);
    ServerStructureService();
    ServerStructureService(ServerStructureService const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void _makeStructureTemplateFromVolume(
        ::Editor::EditorStructureTemplate&             structureTemplate,
        ::BlockSource*                                 region,
        ::Editor::RelativeVolumeListBlockVolume const& volume
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::ServiceProviderCollection& serviceProviders, bool isHostInstance);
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

    MCNAPI ::std::optional<::Editor::EditorStructureTemplate> $loadStructure(::std::string const& id);

    MCNAPI ::std::optional<::std::string> $createNewEditorProjectStructure(
        ::Editor::EditorStructureTemplate const& editorStructure,
        ::mce::UUID const&                       guid,
        ::std::string const&                     structureName
    );

    MCNAPI ::std::vector<::Editor::EditorStructureDBMetadata>
    $queryDB(::Editor::EditorStructureMetadataQueryParams const& params, bool const reprocessLevelStructures);

    MCNAPI ::Editor::EditorStructureMetadataDeleteEditResult const
    $editStructureMetadata(::Editor::EditorStructureMetadataEditParams& params);

    MCNAPI bool $replaceMCStructureFromTemplate(
        ::mce::UUID const&                       guid,
        ::Editor::EditorStructureTemplate const& structureTemplate
    );

    MCNAPI ::std::optional<::Editor::EditorStructureTemplate> $load(::mce::UUID const& guid);

    MCNAPI ::std::optional<::Editor::EditorStructureDBMetadata> const $getMetadataByGuid(::mce::UUID const& guid);

    MCNAPI ::Editor::EditorStructureMetadataDeleteEditResult const $deleteEditorStructure(::mce::UUID const& guid);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftableForIEditorService();

    MCNAPI static void** $vftableForServerStructureServiceProvider();
    // NOLINTEND
};

} // namespace Editor::Services

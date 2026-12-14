#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/services/IEditorService.h"
#include "mc/server/editor/serviceproviders/EditorStructureDBManagerServiceProvider.h"
#include "mc/server/editor/services/structures/IStructureDataProvider.h"

// auto generated forward declare list
// clang-format off
class HashedString;
class StructureTemplate;
namespace Core { class Path; }
namespace Editor { class EditorStructureSourceDataItem; }
namespace Editor { class EditorStructureTemplate; }
namespace Editor { class ServiceProviderCollection; }
namespace Editor { struct EditorStructureDBMetadata; }
namespace Editor { struct EditorStructureMetadataDeleteEditResult; }
namespace Editor { struct EditorStructureMetadataEditParams; }
namespace Editor { struct EditorStructureMetadataQueryParams; }
namespace Scripting { template <typename T0> class Result_deprecated; }
namespace mce { class UUID; }
// clang-format on

namespace Editor::Services {

class EditorStructureDBManagerService : public ::Editor::Services::IEditorService,
                                        public ::Editor::Services::EditorStructureDBManagerServiceProvider,
                                        public ::Editor::StructureDataCache::IStructureDataProvider {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 64> mUnkb369aa;
    ::ll::UntypedStorage<8, 64> mUnk6cfde9;
    ::ll::UntypedStorage<8, 24> mUnka600a9;
    ::ll::UntypedStorage<8, 8>  mUnkf2f870;
    ::ll::UntypedStorage<8, 32> mUnkfed83f;
    ::ll::UntypedStorage<8, 8>  mUnkf0bd31;
    ::ll::UntypedStorage<8, 8>  mUnkc10c6a;
    ::ll::UntypedStorage<8, 16> mUnkfce639;
    ::ll::UntypedStorage<8, 16> mUnkea54e5;
    ::ll::UntypedStorage<8, 16> mUnkdb1296;
    ::ll::UntypedStorage<8, 8>  mUnk24e32b;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EditorStructureDBManagerService() /*override*/;

    virtual ::Scripting::Result_deprecated<void> init() /*override*/;

    virtual ::Scripting::Result_deprecated<void> quit() /*override*/;

    virtual ::Scripting::Result_deprecated<void> ready() /*override*/;

    virtual ::std::string_view getServiceName() const /*override*/;

    virtual ::std::optional<::std::string> createNewEditorProjectStructure(
        ::Editor::EditorStructureTemplate const& templateData,
        ::std::string const&                     id,
        ::std::optional<::std::string> const&    fullName,
        ::std::optional<::std::string> const&    displayName
    ) /*override*/;

    virtual bool replaceMCStructureFromTemplate(
        ::mce::UUID const&                       guid,
        ::Editor::EditorStructureTemplate const& structureTemplate,
        bool                                     isHost
    ) /*override*/;

    virtual ::std::optional<::Editor::EditorStructureTemplate> load(::mce::UUID const& guid) const /*override*/;

    virtual ::std::vector<::HashedString> const getEditorStructureGuids() const /*override*/;

    virtual ::std::vector<::Editor::EditorStructureDBMetadata> const
    queryEditorStructureDBMetadata(::Editor::EditorStructureMetadataQueryParams const& params) const /*override*/;

    virtual ::Editor::EditorStructureMetadataDeleteEditResult const
    deleteEditorStructureDBMetadataByGuid(::mce::UUID const& guid, bool isHost) /*override*/;

    virtual ::Editor::EditorStructureMetadataDeleteEditResult const
    editEditorStructureDBMetadata(::Editor::EditorStructureMetadataEditParams const& params, bool isHost) /*override*/;

    virtual ::std::optional<::Editor::EditorStructureDBMetadata> const
    getEditorStructureMetadataByGuid(::mce::UUID const& guid) const /*override*/;

    virtual void processLevelStructures() /*override*/;

    virtual bool hasStructureData(::mce::UUID const& id) const /*override*/;

    virtual bool canAccessStructureData(::mce::UUID const& id, ::mce::UUID const& clientId) const /*override*/;

    virtual ::Scripting::Result_deprecated<::std::variant<
        ::StructureTemplate const*,
        ::Editor::EditorStructureTemplate const*,
        ::std::shared_ptr<::StructureTemplate const>,
        ::std::shared_ptr<::Editor::EditorStructureTemplate const>>>
    getStructureData(::mce::UUID const& id) const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit EditorStructureDBManagerService(::Editor::ServiceProviderCollection& providers);

    MCNAPI ::std::pair<::std::optional<::mce::UUID>, ::std::optional<::std::string>> _addToEditorStructureDB(
        ::Editor::EditorStructureSourceDataItem const& mcStructureData,
        ::std::optional<::std::string> const&          id,
        ::std::optional<::std::string> const&          displayName
    );

    MCNAPI ::std::optional<::mce::UUID> _addToEditorStructureDB(
        ::Editor::EditorStructureDBMetadata&     metaData,
        ::Editor::EditorStructureSourceDataItem& mcStructureData
    );

    MCNAPI void _addToMetadataEntries(
        ::mce::UUID const&                             guid,
        ::Editor::EditorStructureSourceDataItem const& mcStructureData,
        ::Editor::EditorStructureDBMetadata&           metaData
    );

    MCNAPI ::std::string _getNamespaceFromStructurePath(::Core::Path const& path) const;

    MCNAPI ::std::optional<::Editor::EditorStructureSourceDataItem> const
    _parseJsonToMetadata(::std::string& jsonString, ::Editor::EditorStructureDBMetadata& metaData);

    MCNAPI bool _writeMetaData(::Core::Path const& path, ::Editor::EditorStructureDBMetadata& metaData) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EditorStructureDBManagerService& operator=(EditorStructureDBManagerService const&);
    EditorStructureDBManagerService();
    EditorStructureDBManagerService(EditorStructureDBManagerService const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::string const& EDITOR_PROJECT_STRUCTUREDB_FOLDER();

    MCNAPI static ::std::string const& LEVELDB_STRUCTURE_TAG_PREFIX();

    MCNAPI static ::std::string const& STRUCTURE_EXT();

    MCNAPI static ::std::string const& STRUCTURE_FOLDER();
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

    MCNAPI ::std::optional<::std::string> $createNewEditorProjectStructure(
        ::Editor::EditorStructureTemplate const& templateData,
        ::std::string const&                     id,
        ::std::optional<::std::string> const&    fullName,
        ::std::optional<::std::string> const&    displayName
    );

    MCNAPI bool $replaceMCStructureFromTemplate(
        ::mce::UUID const&                       guid,
        ::Editor::EditorStructureTemplate const& structureTemplate,
        bool                                     isHost
    );

    MCNAPI ::std::optional<::Editor::EditorStructureTemplate> $load(::mce::UUID const& guid) const;

    MCNAPI ::std::vector<::HashedString> const $getEditorStructureGuids() const;

    MCNAPI ::std::vector<::Editor::EditorStructureDBMetadata> const
    $queryEditorStructureDBMetadata(::Editor::EditorStructureMetadataQueryParams const& params) const;

    MCNAPI ::Editor::EditorStructureMetadataDeleteEditResult const
    $deleteEditorStructureDBMetadataByGuid(::mce::UUID const& guid, bool isHost);

    MCNAPI ::Editor::EditorStructureMetadataDeleteEditResult const
    $editEditorStructureDBMetadata(::Editor::EditorStructureMetadataEditParams const& params, bool isHost);

    MCNAPI ::std::optional<::Editor::EditorStructureDBMetadata> const
    $getEditorStructureMetadataByGuid(::mce::UUID const& guid) const;

    MCNAPI void $processLevelStructures();

    MCNAPI bool $hasStructureData(::mce::UUID const& id) const;

    MCNAPI bool $canAccessStructureData(::mce::UUID const& id, ::mce::UUID const& clientId) const;

    MCNAPI ::Scripting::Result_deprecated<::std::variant<
        ::StructureTemplate const*,
        ::Editor::EditorStructureTemplate const*,
        ::std::shared_ptr<::StructureTemplate const>,
        ::std::shared_ptr<::Editor::EditorStructureTemplate const>>>
    $getStructureData(::mce::UUID const& id) const;
    // NOLINTEND
};

} // namespace Editor::Services

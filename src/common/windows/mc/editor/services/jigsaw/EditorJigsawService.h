#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/editor/JigsawJsonType.h"
#include "mc/editor/serviceproviders/EditorJigsawServiceProvider.h"
#include "mc/editor/services/IEditorService.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class JigsawEditorData;
class JigsawStructureRegistry;
class WeakEntityRef;
namespace Bedrock::PubSub { class Subscription; }
namespace Editor { class IEditorPlayer; }
namespace Editor { class ServiceProviderCollection; }
namespace Editor::ScriptModule { class ScriptClipboardItem; }
namespace Editor::Services { struct EditorJigsawSection; }
namespace Editor::Services { struct EditorRegistryFile; }
namespace Scripting { template <typename T0> class Result_deprecated; }
// clang-format on

namespace Editor::Services {

class EditorJigsawService : public ::Editor::Services::IEditorService,
                            public ::Editor::Services::EditorJigsawServiceProvider {
public:
    // EditorJigsawService inner types declare
    // clang-format off
    struct TemplatePoolData;
    // clang-format on

    // EditorJigsawService inner types define
    struct TemplatePoolData {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 32> mUnk5a0bcc;
        ::ll::UntypedStorage<8, 16> mUnk3343b5;
        ::ll::UntypedStorage<8, 16> mUnkd92113;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~TemplatePoolData();
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        TemplatePoolData() = default;

        TemplatePoolData(
            ::std::string const&,
            ::std::set<::std::string> const&,
            ::std::map<::std::string, ::std::set<::std::string>> const&
        );
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        TemplatePoolData& operator=(TemplatePoolData const&);
        TemplatePoolData(TemplatePoolData const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48>  mUnk68f8f2;
    ::ll::UntypedStorage<8, 48>  mUnkf8332a;
    ::ll::UntypedStorage<8, 528> mUnk3edd3a;
    ::ll::UntypedStorage<8, 16>  mUnkef3a31;
    ::ll::UntypedStorage<8, 24>  mUnk2cc3e4;
    ::ll::UntypedStorage<8, 16>  mUnk367f80;
    ::ll::UntypedStorage<8, 32>  mUnkce8bb0;
    ::ll::UntypedStorage<8, 16>  mUnkda6315;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EditorJigsawService() /*override*/;

    virtual ::Scripting::Result_deprecated<void> init() /*override*/;

    virtual ::Scripting::Result_deprecated<void> quit() /*override*/;

    virtual ::Scripting::Result_deprecated<void> ready() /*override*/;

    virtual ::std::string_view getServiceName() const /*override*/;

    virtual ::std::string getJigsawExportDirectory() /*override*/;

    virtual ::std::map<::Editor::Services::JigsawJsonType, ::std::string> getEmptyJigsawFiles() /*override*/;

    virtual ::std::vector<::std::string> getJigsawRegistryList() /*override*/;

    virtual ::JigsawStructureRegistry* getJigsawRegistry(::std::string const& registryName) /*override*/;

    virtual ::std::map<::Editor::Services::JigsawJsonType, ::std::vector<::Editor::Services::EditorRegistryFile>>
    getJigsawRegistryJson(::std::string const& registryName) /*override*/;

    virtual void setJigsawRegistry(
        ::std::string const& registryName,
        ::std::map<::Editor::Services::JigsawJsonType, ::std::vector<::Editor::Services::EditorRegistryFile>> data,
        bool shouldSaveFiles
    ) /*override*/;

    virtual void deleteJigsawRegistry(::std::string const& registryName) /*override*/;

    virtual void generateJigsawPreview(
        ::std::string const&                               registryName,
        ::std::string const&                               startPool,
        ::std::string const&                               startTarget,
        ::BlockPos const&                                  seed,
        int                                                depth,
        int                                                maxHorizontalDistanceFromCenter,
        bool                                               validateRegistry,
        ::Editor::ScriptModule::ScriptClipboardItem const& clipboardItem,
        ::WeakEntityRef                                    playerRef
    ) /*override*/;

    virtual ::JigsawEditorData const getJigsawBlockData(::BlockPos& pos, ::WeakEntityRef playerRef) /*override*/;

    virtual void
    setJigsawBlockData(::BlockPos& pos, ::WeakEntityRef playerRef, ::JigsawEditorData jigsawData) /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    listenForSetJigsawRegistry(::std::function<void(::std::vector<::std::string>)> callback) /*override*/;

    virtual ::Bedrock::PubSub::Subscription listenForGenerateJigsawPreview(
        ::std::function<void(::std::vector<::Editor::Services::EditorJigsawSection>)> callback
    ) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit EditorJigsawService(::Editor::ServiceProviderCollection& providers);

    MCNAPI void _reportJigsawFileError(::std::string_view localizationKey, ::std::vector<::std::string> params);

    MCNAPI void _saveJigsawRegistryFiles(::std::string const& registryName);

    MCNAPI bool
    _validateRegistry(::std::string registryName, ::Bedrock::NonOwnerPointer<::Editor::IEditorPlayer> editorPlayer);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EditorJigsawService& operator=(EditorJigsawService const&);
    EditorJigsawService();
    EditorJigsawService(EditorJigsawService const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::ServiceProviderCollection& providers);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Scripting::Result_deprecated<void> $init();

    MCNAPI ::Scripting::Result_deprecated<void> $quit();

    MCNAPI ::Scripting::Result_deprecated<void> $ready();

    MCNAPI ::std::string_view $getServiceName() const;

    MCNAPI ::std::string $getJigsawExportDirectory();

    MCNAPI ::std::map<::Editor::Services::JigsawJsonType, ::std::string> $getEmptyJigsawFiles();

    MCNAPI ::std::vector<::std::string> $getJigsawRegistryList();

    MCNAPI ::JigsawStructureRegistry* $getJigsawRegistry(::std::string const& registryName);

    MCNAPI ::std::map<::Editor::Services::JigsawJsonType, ::std::vector<::Editor::Services::EditorRegistryFile>>
    $getJigsawRegistryJson(::std::string const& registryName);

    MCNAPI void $setJigsawRegistry(
        ::std::string const& registryName,
        ::std::map<::Editor::Services::JigsawJsonType, ::std::vector<::Editor::Services::EditorRegistryFile>> data,
        bool shouldSaveFiles
    );

    MCNAPI void $deleteJigsawRegistry(::std::string const& registryName);

    MCNAPI void $generateJigsawPreview(
        ::std::string const&                               registryName,
        ::std::string const&                               startPool,
        ::std::string const&                               startTarget,
        ::BlockPos const&                                  seed,
        int                                                depth,
        int                                                maxHorizontalDistanceFromCenter,
        bool                                               validateRegistry,
        ::Editor::ScriptModule::ScriptClipboardItem const& clipboardItem,
        ::WeakEntityRef                                    playerRef
    );

    MCNAPI ::JigsawEditorData const $getJigsawBlockData(::BlockPos& pos, ::WeakEntityRef playerRef);

    MCNAPI void $setJigsawBlockData(::BlockPos& pos, ::WeakEntityRef playerRef, ::JigsawEditorData jigsawData);

    MCNAPI ::Bedrock::PubSub::Subscription
    $listenForSetJigsawRegistry(::std::function<void(::std::vector<::std::string>)> callback);

    MCNAPI ::Bedrock::PubSub::Subscription $listenForGenerateJigsawPreview(
        ::std::function<void(::std::vector<::Editor::Services::EditorJigsawSection>)> callback
    );
    // NOLINTEND
};

} // namespace Editor::Services

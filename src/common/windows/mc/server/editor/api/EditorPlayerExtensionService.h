#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/editor/services/IEditorService.h"
#include "mc/editor/services/PayloadStoreHelper.h"
#include "mc/server/editor/api/EditorPlayerExtensionServiceProvider.h"

// auto generated forward declare list
// clang-format off
namespace Editor { class ServiceProviderCollection; }
namespace Editor::API { class EditorExtension; }
namespace Editor::API { class EditorExtensionContext; }
namespace Editor::Network { class ClientEditorUIReadyPayload; }
namespace Editor::Network { class EditorSessionLifecyclePayload; }
namespace Editor::ScriptModule { class ScriptInternalPlayerServiceContext; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ContextId; }
namespace Scripting { template <typename T0> class Result_deprecated; }
namespace Scripting { template <typename T0> class WeakTypedObjectHandle; }
// clang-format on

namespace Editor::API {

class EditorPlayerExtensionService : public ::Editor::Services::IEditorService,
                                     public ::Editor::API::EditorPlayerExtensionServiceProvider,
                                     public ::Editor::Services::PayloadStoreHelper {
public:
    // EditorPlayerExtensionService inner types define
    using ContextList = ::std::unordered_map<::std::string, ::std::unique_ptr<::Editor::API::EditorExtensionContext>>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 64> mUnkb267fe;
    ::ll::UntypedStorage<8, 16> mUnk8dc92a;
    ::ll::UntypedStorage<8, 16> mUnk337d3e;
    ::ll::UntypedStorage<8, 16> mUnk444b6f;
    ::ll::UntypedStorage<1, 1>  mUnkca1a7a;
    ::ll::UntypedStorage<8, 24> mUnkce6580;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EditorPlayerExtensionService() /*override*/;

    virtual ::Scripting::Result_deprecated<void> init() /*override*/;

    virtual ::Scripting::Result_deprecated<void> ready() /*override*/;

    virtual ::Scripting::Result_deprecated<void> start() /*override*/;

    virtual ::Scripting::Result_deprecated<void> quit() /*override*/;

    virtual ::std::string_view getServiceName() const /*override*/;

    virtual ::Scripting::Result_deprecated<void>
    startExtensions(::std::optional<::Scripting::ContextId> optionalContextId) /*override*/;

    virtual ::Scripting::Result_deprecated<void> initiateSessionLifecycle() /*override*/;

    virtual ::Scripting::Result_deprecated<void> stopExtensions() /*override*/;

    virtual ::Scripting::Result_deprecated<void> forEachExtension(
        ::std::function<void(::Bedrock::NotNullNonOwnerPtr<::Editor::API::EditorExtension>)> func
    ) /*override*/;

    virtual ::Scripting::Result_deprecated<
        ::Scripting::WeakTypedObjectHandle<::Editor::ScriptModule::ScriptInternalPlayerServiceContext>>
    getInternalServiceContext(::Scripting::WeakLifetimeScope const& scope) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Scripting::Result_deprecated<void>
    _createAndStartExtensionContexts(::std::optional<::Scripting::ContextId> optionalContextId);

    MCNAPI ::Scripting::Result_deprecated<void> _destroyExtensionContexts();

    MCNAPI void _handleSessionLifecyclePayload(::Editor::Network::EditorSessionLifecyclePayload const&);

    MCNAPI void _handleUIReadyPayload(::Editor::Network::ClientEditorUIReadyPayload const&);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit EditorPlayerExtensionService(::Editor::ServiceProviderCollection&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EditorPlayerExtensionService& operator=(EditorPlayerExtensionService const&);
    EditorPlayerExtensionService();
    EditorPlayerExtensionService(EditorPlayerExtensionService const&);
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

    MCNAPI ::Scripting::Result_deprecated<void> $ready();

    MCNAPI ::Scripting::Result_deprecated<void> $start();

    MCNAPI ::Scripting::Result_deprecated<void> $quit();

    MCNAPI ::std::string_view $getServiceName() const;

    MCNAPI ::Scripting::Result_deprecated<void>
    $startExtensions(::std::optional<::Scripting::ContextId> optionalContextId);

    MCNAPI ::Scripting::Result_deprecated<void> $initiateSessionLifecycle();

    MCNAPI ::Scripting::Result_deprecated<void> $stopExtensions();

    MCNAPI ::Scripting::Result_deprecated<void>
    $forEachExtension(::std::function<void(::Bedrock::NotNullNonOwnerPtr<::Editor::API::EditorExtension>)> func);

    MCNAPI ::Scripting::Result_deprecated<
        ::Scripting::WeakTypedObjectHandle<::Editor::ScriptModule::ScriptInternalPlayerServiceContext>>
    $getInternalServiceContext(::Scripting::WeakLifetimeScope const& scope);
    // NOLINTEND
};

} // namespace Editor::API

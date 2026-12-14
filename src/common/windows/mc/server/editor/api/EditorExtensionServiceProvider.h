#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/editor/script/ServerScriptPackType.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::PubSub { class Subscription; }
namespace Editor::API { class EditorExtension; }
namespace Editor::API { class EditorExtensionContext; }
namespace Editor::API { struct EditorExtensionOptionalParameters; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ContextId; }
namespace Scripting { template <typename T0, typename... T1> class Closure; }
namespace Scripting { template <typename T0> class Result_deprecated; }
namespace Scripting { template <typename T0> struct TypedObjectHandle; }
// clang-format on

namespace Editor::API {

class EditorExtensionServiceProvider {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EditorExtensionServiceProvider() = default;

    virtual ::Scripting::Result_deprecated<::Bedrock::NonOwnerPointer<::Editor::API::EditorExtension>>
    registerExtension(
        ::std::string const&           extensionName,
        ::Scripting::WeakLifetimeScope scope,
        ::Scripting::Closure<void(::Scripting::TypedObjectHandle<::Editor::API::EditorExtensionContext>)>
            activationClosure,
        ::Scripting::Closure<void(::Scripting::TypedObjectHandle<::Editor::API::EditorExtensionContext>)>
            sessionLifecycleClosure,
        ::Scripting::Closure<void(::Scripting::TypedObjectHandle<::Editor::API::EditorExtensionContext>)>
                                                                          shutdownClosure,
        ::std::optional<::Editor::API::EditorExtensionOptionalParameters> options,
        ::Editor::API::ServerScriptPackType                               packType
    ) = 0;

    virtual ::Scripting::Result_deprecated<::Bedrock::NotNullNonOwnerPtr<::Editor::API::EditorExtension>>
    getExtension(::std::string const& extensionName) = 0;

    virtual bool hasExtension(::std::string const& extensionName) = 0;

    virtual void
    forEachExtension(::std::function<void(::Bedrock::NotNullNonOwnerPtr<::Editor::API::EditorExtension>)> func) = 0;

    virtual void forEachExtensionOrdered(
        ::std::function<void(::Bedrock::NotNullNonOwnerPtr<::Editor::API::EditorExtension>)> func
    ) = 0;

    virtual void forEachExtensionReverse(
        ::std::function<void(::Bedrock::NotNullNonOwnerPtr<::Editor::API::EditorExtension>)> func
    ) = 0;

    virtual ::Scripting::Result_deprecated<::Bedrock::PubSub::Subscription> registerForScriptSystemRebuildEvent(
        ::std::function<::Scripting::Result_deprecated<void>(::std::optional<::Scripting::ContextId>)> handler
    ) = 0;

    virtual ::Scripting::Result_deprecated<::Bedrock::PubSub::Subscription>
    registerForScriptSystemTeardownEvent(::std::function<::Scripting::Result_deprecated<void>()> handler) = 0;

    virtual ::Scripting::Result_deprecated<void> destroyRegisteredExtensions() = 0;

    virtual ::Scripting::Result_deprecated<void> createExtensionContexts(bool shouldNotify) = 0;
    // NOLINTEND
};

} // namespace Editor::API

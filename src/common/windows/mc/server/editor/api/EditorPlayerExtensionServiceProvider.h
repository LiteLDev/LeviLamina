#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
namespace Editor::API { class EditorExtension; }
namespace Editor::ScriptModule { class ScriptInternalPlayerServiceContext; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ContextId; }
namespace Scripting { template <typename T0> class Result_deprecated; }
namespace Scripting { template <typename T0> class WeakTypedObjectHandle; }
// clang-format on

namespace Editor::API {

class EditorPlayerExtensionServiceProvider {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EditorPlayerExtensionServiceProvider() = default;

    virtual ::Scripting::Result_deprecated<void>
    startExtensions(::std::optional<::Scripting::ContextId> optionalContextId) = 0;

    virtual ::Scripting::Result_deprecated<void> initiateSessionLifecycle() = 0;

    virtual ::Scripting::Result_deprecated<void> stopExtensions() = 0;

    virtual ::Scripting::Result_deprecated<void>
    forEachExtension(::std::function<void(::Bedrock::NotNullNonOwnerPtr<::Editor::API::EditorExtension>)> func) = 0;

    virtual ::Scripting::Result_deprecated<
        ::Scripting::WeakTypedObjectHandle<::Editor::ScriptModule::ScriptInternalPlayerServiceContext>>
    getInternalServiceContext(::Scripting::WeakLifetimeScope const& scope) = 0;
    // NOLINTEND
};

} // namespace Editor::API

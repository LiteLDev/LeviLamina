#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakHandleFromThis.h"

// auto generated forward declare list
// clang-format off
namespace Editor { class ServiceProviderCollection; }
namespace Editor::ScriptModule { class ScriptAnnotationInstance; }
namespace Editor::ScriptModule { class ScriptAnnotationMetadata; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptAnnotationManager
: public ::Scripting::WeakHandleFromThis<::Editor::ScriptModule::ScriptAnnotationManager> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk45ee6a;
    ::ll::UntypedStorage<8, 16> mUnkb420e8;
    ::ll::UntypedStorage<8, 8>  mUnk397cdb;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::std::optional<::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptAnnotationInstance>>
    getInstance(::std::string const& id) const;

    MCNAPI ::std::optional<::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptAnnotationMetadata>>
    getMetadata(::std::string const& id) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptAnnotationManager(::Editor::ServiceProviderCollection&, ::Scripting::WeakLifetimeScope const&);

    ~ScriptAnnotationManager() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptAnnotationManager& operator=(ScriptAnnotationManager const&);
    ScriptAnnotationManager();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();
    // NOLINTEND
};

} // namespace Editor::ScriptModule

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakHandleFromThis.h"

// auto generated forward declare list
// clang-format off
namespace Editor { class ServiceProviderCollection; }
namespace Editor::ScriptModule { class ScriptCursorProperties; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { template <typename T0> class Result_deprecated; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptCursorService : public ::Scripting::WeakHandleFromThis<::Editor::ScriptModule::ScriptCursorService> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk7e647e;
    ::ll::UntypedStorage<8, 8>  mUnk364be3;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Scripting::Result_deprecated<::Editor::ScriptModule::ScriptCursorProperties> getDefaultProperties() const;

    MCNAPI ::Scripting::Result_deprecated<::Editor::ScriptModule::ScriptCursorProperties> getProperties() const;

    MCNAPI ::Scripting::Result_deprecated<void>
    setProperties(::Editor::ScriptModule::ScriptCursorProperties const& properties);

    MCNAPI ::Scripting::Result_deprecated<void> setVisible(bool value);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptCursorService(::Editor::ScriptModule::ScriptCursorService&&) = default;

    ScriptCursorService(::Editor::ServiceProviderCollection&, ::Scripting::WeakLifetimeScope const&);

    ~ScriptCursorService() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptCursorService& operator=(ScriptCursorService const&);
    ScriptCursorService();
    ScriptCursorService(ScriptCursorService const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();
    // NOLINTEND
};

} // namespace Editor::ScriptModule

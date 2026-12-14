#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakHandleFromThis.h"

// auto generated forward declare list
// clang-format off
class Vec3;
namespace Editor { class ServiceProviderCollection; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { template <typename T0> class Result_deprecated; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptGuidePlaneManager
: public ::Scripting::WeakHandleFromThis<::Editor::ScriptModule::ScriptGuidePlaneManager> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnke0602c;
    ::ll::UntypedStorage<8, 8>  mUnkf51de4;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Scripting::Result_deprecated<void> _setPlaneNormal(::std::string const& planeId, ::Vec3 const& normal);

    MCNAPI ::Scripting::Result_deprecated<void> _setPlaneOrigin(::std::string const& planeId, ::Vec3 const& origin);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptGuidePlaneManager(::Editor::ScriptModule::ScriptGuidePlaneManager&&) = default;

    ScriptGuidePlaneManager(::Editor::ServiceProviderCollection&, ::Scripting::WeakLifetimeScope const&);

    ~ScriptGuidePlaneManager() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptGuidePlaneManager& operator=(ScriptGuidePlaneManager const&);
    ScriptGuidePlaneManager();
    ScriptGuidePlaneManager(ScriptGuidePlaneManager const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();
    // NOLINTEND
};

} // namespace Editor::ScriptModule

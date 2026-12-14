#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Vec3;
namespace Editor { class ServiceProviderCollection; }
namespace Editor::ScriptModule { struct ExtrudeInteractiveToolOptions; }
namespace Editor::ScriptModule { struct FloodInteractiveToolOptions; }
namespace Editor::ScriptModule { struct SmartFillInteractiveToolOptions; }
namespace Scripting { class ScriptObjectFactory; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { struct Error; }
namespace Scripting { template <typename T0, typename... T1> class Promise; }
namespace Scripting { template <typename T0> class Result_deprecated; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptClientInteractiveToolService {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkb0428e;
    ::ll::UntypedStorage<8, 8>  mUnkd5511d;
    ::ll::UntypedStorage<8, 16> mUnk2e208c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Scripting::Result_deprecated<::Scripting::Promise<void, ::Scripting::Error>> activateExtrude(
        ::Scripting::ScriptObjectFactory&                            factory,
        ::Editor::ScriptModule::ExtrudeInteractiveToolOptions const& options
    );

    MCNAPI ::Scripting::Result_deprecated<::Scripting::Promise<void, ::Scripting::Error>> activateFlood(
        ::Scripting::ScriptObjectFactory&                          factory,
        ::Vec3 const&                                              targetLocation,
        ::Editor::ScriptModule::FloodInteractiveToolOptions const& options
    );

    MCNAPI ::Scripting::Result_deprecated<::Scripting::Promise<void, ::Scripting::Error>> activateSmartFill(
        ::Scripting::ScriptObjectFactory&                              factory,
        ::Editor::ScriptModule::SmartFillInteractiveToolOptions const& options
    );

    MCNAPI ::Scripting::Result_deprecated<::Scripting::Promise<void, ::Scripting::Error>>
    deactivate(::Scripting::ScriptObjectFactory& factory);

    MCNAPI ::Scripting::Result_deprecated<::Scripting::Promise<void, ::Scripting::Error>>
    resume(::Scripting::ScriptObjectFactory& factory);

    MCNAPI ::Scripting::Result_deprecated<::Scripting::Promise<bool, ::Scripting::Error>>
    supportsExtrude(::Scripting::ScriptObjectFactory& factory);

    MCNAPI ::Scripting::Result_deprecated<::Scripting::Promise<bool, ::Scripting::Error>>
    supportsFlood(::Scripting::ScriptObjectFactory& factory);

    MCNAPI ::Scripting::Result_deprecated<::Scripting::Promise<bool, ::Scripting::Error>>
    supportsSmartFill(::Scripting::ScriptObjectFactory& factory);

    MCNAPI ::Scripting::Result_deprecated<::Scripting::Promise<void, ::Scripting::Error>> updateExtrude(
        ::Scripting::ScriptObjectFactory&                            factory,
        ::Editor::ScriptModule::ExtrudeInteractiveToolOptions const& options
    );

    MCNAPI ::Scripting::Result_deprecated<::Scripting::Promise<void, ::Scripting::Error>> updateFlood(
        ::Scripting::ScriptObjectFactory&                          factory,
        ::Vec3 const&                                              targetLocation,
        ::Editor::ScriptModule::FloodInteractiveToolOptions const& options
    );

    MCNAPI ::Scripting::Result_deprecated<::Scripting::Promise<void, ::Scripting::Error>> updateSmartFill(
        ::Scripting::ScriptObjectFactory&                              factory,
        ::Editor::ScriptModule::SmartFillInteractiveToolOptions const& options
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptClientInteractiveToolService(::Editor::ServiceProviderCollection&, ::Scripting::WeakLifetimeScope const&);

    ~ScriptClientInteractiveToolService() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptClientInteractiveToolService& operator=(ScriptClientInteractiveToolService const&);
    ScriptClientInteractiveToolService();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();
    // NOLINTEND
};

} // namespace Editor::ScriptModule

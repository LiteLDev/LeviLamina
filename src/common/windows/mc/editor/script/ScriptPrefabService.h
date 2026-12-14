#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakHandleFromThis.h"

// auto generated forward declare list
// clang-format off
class BoundingBox;
namespace Editor { class ServiceProviderCollection; }
namespace Editor::Prefabs { struct PrefabDBInstanceInteractionEvent; }
namespace Editor::ScriptModule { class ScriptPrefabTemplateInstance; }
namespace Editor::ScriptModule { struct ScriptPrefabErrorInvalidInstance; }
namespace Editor::ScriptModule { struct ScriptPrefabErrorServiceError; }
namespace Editor::ScriptModule { struct ScriptPrefabPlacementValidation; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { template <typename T0, typename... T1> class Result; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
namespace mce { class UUID; }
struct DimensionType;
// clang-format on

namespace Editor::ScriptModule {

class ScriptPrefabService : public ::Scripting::WeakHandleFromThis<::Editor::ScriptModule::ScriptPrefabService> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnke390b4;
    ::ll::UntypedStorage<8, 8>  mUnk4d0479;
    ::ll::UntypedStorage<8, 16> mUnkb32040;
    ::ll::UntypedStorage<8, 16> mUnkcb1ae9;
    ::ll::UntypedStorage<8, 16> mUnkf5a044;
    ::ll::UntypedStorage<8, 16> mUnk434ef3;
    ::ll::UntypedStorage<8, 16> mUnk8714af;
    ::ll::UntypedStorage<8, 32> mUnk409876;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptPrefabService();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptPrefabService(
        ::Editor::ServiceProviderCollection&  serviceProviders,
        ::Scripting::WeakLifetimeScope const& scope
    );

    MCNAPI ::Scripting::Result<void, ::Editor::ScriptModule::ScriptPrefabErrorServiceError> _beginCaptureMouseClicks();

    MCNAPI ::Scripting::Result<void, ::Editor::ScriptModule::ScriptPrefabErrorServiceError>
    _clearSelectedPrefabInstances();

    MCNAPI ::Scripting::Result<
        void,
        ::Editor::ScriptModule::ScriptPrefabErrorServiceError,
        ::Editor::ScriptModule::ScriptPrefabErrorInvalidInstance>
    _deletePrefabInstance(
        ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptPrefabTemplateInstance> instance
    );

    MCNAPI ::Scripting::Result<
        void,
        ::Editor::ScriptModule::ScriptPrefabErrorServiceError,
        ::Editor::ScriptModule::ScriptPrefabErrorInvalidInstance>
    _deselectPrefabInstance(
        ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptPrefabTemplateInstance> instance
    );

    MCNAPI ::Scripting::Result<void, ::Editor::ScriptModule::ScriptPrefabErrorServiceError> _endCaptureMouseClicks();

    MCNAPI void _handlePrefabInstanceInteractionEvent(::Editor::Prefabs::PrefabDBInstanceInteractionEvent const& event);

    MCNAPI ::Scripting::Result<void, ::Editor::ScriptModule::ScriptPrefabErrorServiceError>
    _shouldCaptureMouseClicks(bool active);

    MCNAPI ::Scripting::Result<
        ::Editor::ScriptModule::ScriptPrefabPlacementValidation,
        ::Editor::ScriptModule::ScriptPrefabErrorServiceError>
    _validateBoundsAgainstPlacedInstances(
        ::BoundingBox const&                candidateBounds,
        ::DimensionType const&              candidateDimension,
        ::std::optional<::mce::UUID> const& excludedInstanceId
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptPrefabService(::Editor::ScriptModule::ScriptPrefabService&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptPrefabService& operator=(ScriptPrefabService const&);
    ScriptPrefabService();
    ScriptPrefabService(ScriptPrefabService const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void*
    $constructor(::Editor::ServiceProviderCollection& serviceProviders, ::Scripting::WeakLifetimeScope const& scope);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::ScriptModule

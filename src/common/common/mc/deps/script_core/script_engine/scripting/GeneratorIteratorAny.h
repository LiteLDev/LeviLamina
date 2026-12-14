#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/script_engine/scripting/ScriptValue.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { class IObjectInspector; }
namespace Scripting { class IRuntime; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ContextId; }
namespace Scripting { struct GeneratorIteratorType; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
// clang-format on

namespace Scripting {

class GeneratorIteratorAny : public ::Scripting::ScriptValue {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 40> mUnk9fc245;
    ::ll::UntypedStorage<8, 8>  mUnk6ce87a;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~GeneratorIteratorAny() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI GeneratorIteratorAny(
        ::Scripting::IRuntime*                                                          runtime,
        ::Scripting::ContextId                                                          contextId,
        ::Scripting::WeakLifetimeScope                                                  scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::GeneratorIteratorType> const& generatorIteratorHandle,
        ::Scripting::IObjectInspector*                                                  inspector
    );

    MCNAPI ::Scripting::GeneratorIteratorAny& operator=(::Scripting::GeneratorIteratorAny&& rhs);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    GeneratorIteratorAny() = default;

    GeneratorIteratorAny(::Scripting::GeneratorIteratorAny const&) = default;

    GeneratorIteratorAny(::Scripting::GeneratorIteratorAny&&) = default;

    ::Scripting::GeneratorIteratorAny& operator=(::Scripting::GeneratorIteratorAny const&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Scripting::IRuntime*                                                          runtime,
        ::Scripting::ContextId                                                          contextId,
        ::Scripting::WeakLifetimeScope                                                  scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::GeneratorIteratorType> const& generatorIteratorHandle,
        ::Scripting::IObjectInspector*                                                  inspector
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Scripting

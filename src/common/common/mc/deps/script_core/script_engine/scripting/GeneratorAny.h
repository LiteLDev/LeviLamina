#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/script_engine/scripting/ScriptValue.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { class IRuntime; }
namespace Scripting { class ResultAny; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ContextId; }
namespace Scripting { struct GeneratorType; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
// clang-format on

namespace Scripting {

class GeneratorAny : public ::Scripting::ScriptValue {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 40> mUnk7e0023;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~GeneratorAny() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI GeneratorAny(::Scripting::GeneratorAny const& rhs);

    MCNAPI GeneratorAny(::Scripting::GeneratorAny&& rhs);
#endif

    MCNAPI GeneratorAny(
        ::Scripting::IRuntime*                                                  runtime,
        ::Scripting::ContextId                                                  contextId,
        ::Scripting::WeakLifetimeScope                                          scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::GeneratorType> const& generatorHandle
    );

    MCNAPI ::Scripting::ResultAny
    nextGeneric(::entt::meta_any& argAny, ::entt::meta_type const& expectedReturnType) const;

    MCNAPI ::Scripting::GeneratorAny& operator=(::Scripting::GeneratorAny const& rhs);

    MCNAPI ::Scripting::GeneratorAny& operator=(::Scripting::GeneratorAny&& rhs);

    MCNAPI bool valid() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    GeneratorAny() = default;

#if !defined(LL_PLAT_A)
    GeneratorAny(::Scripting::GeneratorAny const& rhs) = default;

    GeneratorAny(::Scripting::GeneratorAny&& rhs) = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Scripting::GeneratorAny const& rhs);

    MCNAPI void* $constructor(::Scripting::GeneratorAny&& rhs);
#endif

    MCNAPI void* $constructor(
        ::Scripting::IRuntime*                                                  runtime,
        ::Scripting::ContextId                                                  contextId,
        ::Scripting::WeakLifetimeScope                                          scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::GeneratorType> const& generatorHandle
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Scripting

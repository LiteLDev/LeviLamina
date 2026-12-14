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
namespace Scripting { struct PromiseType; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
#if defined(LL_PLAT_A)
namespace Scripting { template <typename T0> struct TypedObjectHandle; }
#endif
// clang-format on

namespace Scripting {

class PromiseAny : public ::Scripting::ScriptValue {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 40> mUnkc82fdf;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PromiseAny() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PromiseAny(
        ::Scripting::IRuntime*                                                runtime,
        ::Scripting::ContextId                                                contextId,
        ::Scripting::WeakLifetimeScope                                        scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::PromiseType> const& promiseHandle
    );

    MCNAPI PromiseAny(::Scripting::PromiseAny const& rhs);

    MCNAPI PromiseAny(::Scripting::PromiseAny&& rhs);

    MCNAPI ::std::optional<::Scripting::TypedObjectHandle<::Scripting::PromiseType>> getPromiseHandle() const;
#endif

    MCNAPI ::Scripting::PromiseAny& operator=(::Scripting::PromiseAny const& rhs);

    MCNAPI ::Scripting::PromiseAny& operator=(::Scripting::PromiseAny&& rhs);

    MCNAPI ::Scripting::ResultAny rejectGeneric(::entt::meta_any& any) const;

    MCNAPI ::Scripting::ResultAny resolveGeneric(::entt::meta_any& any) const;

    MCNAPI bool valid() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PromiseAny() = default;

#if !defined(LL_PLAT_A)
    PromiseAny(
        ::Scripting::IRuntime*                                                runtime,
        ::Scripting::ContextId                                                contextId,
        ::Scripting::WeakLifetimeScope                                        scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::PromiseType> const& promiseHandle
    );

    PromiseAny(::Scripting::PromiseAny const& rhs) = default;

    PromiseAny(::Scripting::PromiseAny&& rhs) = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::Scripting::IRuntime*                                                runtime,
        ::Scripting::ContextId                                                contextId,
        ::Scripting::WeakLifetimeScope                                        scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::PromiseType> const& promiseHandle
    );

    MCNAPI void* $constructor(::Scripting::PromiseAny const& rhs);

    MCNAPI void* $constructor(::Scripting::PromiseAny&& rhs);
#endif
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

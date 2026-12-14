#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/reflection/scripting/Privilege.h"
#include "mc/deps/script_core/script_engine/scripting/ScriptValue.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { class IObjectInspector; }
namespace Scripting { class IRuntime; }
namespace Scripting { class ResultAny; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClosureType; }
namespace Scripting { struct ContextId; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
#if defined(LL_PLAT_A)
namespace Scripting { template <typename T0> struct TypedObjectHandle; }
#endif
// clang-format on

namespace Scripting {

class ClosureAny : public ::Scripting::ScriptValue {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 40> mUnk2f5f87;
    ::ll::UntypedStorage<8, 8>  mUnke2bea5;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ClosureAny() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ClosureAny();

    MCNAPI ClosureAny(::Scripting::ClosureAny const& rhs);

    MCNAPI ClosureAny(::Scripting::ClosureAny&& rhs);
#endif

    MCNAPI ClosureAny(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );

    MCNAPI ::Scripting::ResultAny _callGeneric(
        ::entt::meta_any*                       args,
        uint                                    argc,
        ::entt::meta_type const&                expectedReturnType,
        ::std::optional<::Scripting::Privilege> privilege
    ) const;

    MCNAPI bool compareTo(::Scripting::ClosureAny const& rhs) const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::Scripting::TypedObjectHandle<::Scripting::ClosureType>> getClosureHandle() const;
#endif

    MCNAPI ::Scripting::ClosureAny& operator=(::Scripting::ClosureAny const& rhs);

    MCNAPI ::Scripting::ClosureAny& operator=(::Scripting::ClosureAny&& rhs);

    MCNAPI bool valid() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ClosureAny() = default;

    ClosureAny(::Scripting::ClosureAny const& rhs) = default;

    ClosureAny(::Scripting::ClosureAny&& rhs) = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::Scripting::ClosureAny const& rhs);

    MCNAPI void* $constructor(::Scripting::ClosureAny&& rhs);
#endif

    MCNAPI void* $constructor(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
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

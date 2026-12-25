#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/script_engine/scripting/ScriptValue.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { class IObjectInspector; }
namespace Scripting { class IRuntime; }
namespace Scripting { class ResultAny; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ContextId; }
namespace Scripting { struct FutureType; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
// clang-format on

namespace Scripting {

class FutureAny : public ::Scripting::ScriptValue {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 40> mUnk67b0c1;
    ::ll::UntypedStorage<8, 8>  mUnk7726e1;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~FutureAny() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI FutureAny();

    MCNAPI FutureAny(::Scripting::FutureAny const& rhs);

    MCNAPI FutureAny(::Scripting::FutureAny&& rhs);
#endif

    MCNAPI FutureAny(
        ::Scripting::IRuntime*                                        runtime,
        ::Scripting::ContextId                                        contextId,
        ::Scripting::WeakLifetimeScope                                scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::FutureType> futureHandle,
        ::Scripting::IObjectInspector*                                inspector
    );

    MCNAPI ::Scripting::ResultAny getResult() const;

    MCNAPI bool isPending() const;

    MCNAPI bool isRejected() const;

    MCNAPI bool isResolved() const;

    MCNAPI ::Scripting::FutureAny& operator=(::Scripting::FutureAny const& rhs);

    MCNAPI ::Scripting::FutureAny& operator=(::Scripting::FutureAny&& rhs);

#if defined(LL_PLAT_A)
    MCNAPI bool valid() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    FutureAny() = default;

    FutureAny(::Scripting::FutureAny const& rhs) = default;

    FutureAny(::Scripting::FutureAny&& rhs) = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::Scripting::FutureAny const& rhs);

    MCNAPI void* $constructor(::Scripting::FutureAny&& rhs);
#endif

    MCNAPI void* $constructor(
        ::Scripting::IRuntime*                                        runtime,
        ::Scripting::ContextId                                        contextId,
        ::Scripting::WeakLifetimeScope                                scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::FutureType> futureHandle,
        ::Scripting::IObjectInspector*                                inspector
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

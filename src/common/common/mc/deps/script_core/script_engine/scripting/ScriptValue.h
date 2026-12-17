#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { class IRuntime; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ContextId; }
// clang-format on

namespace Scripting {

class ScriptValue {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk2a2d33;
    ::ll::UntypedStorage<1, 1>  mUnkf567f7;
    ::ll::UntypedStorage<8, 16> mUnk22dff0;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptValue();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ScriptValue();

    MCNAPI ::Scripting::ContextId getContextId() const;

    MCNAPI ::Scripting::WeakLifetimeScope getWeakLifetimeScope() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptValue() = default;
#endif

    ScriptValue(::Scripting::IRuntime*, ::Scripting::ContextId, ::Scripting::WeakLifetimeScope);

    ScriptValue(::Scripting::ScriptValue const&) = default;

    ScriptValue(::Scripting::ScriptValue&&) = default;

    ::Scripting::ScriptValue& operator=(::Scripting::ScriptValue const&) = default;

    ::Scripting::ScriptValue& operator=(::Scripting::ScriptValue&&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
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

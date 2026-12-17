#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/IScriptRef.h"
#include "mc/deps/script_core/quickjs/NativeObjectOwnership.h"

// auto generated forward declare list
// clang-format off
struct JSRuntime;
struct JSValue;
// clang-format on

namespace Scripting::QuickJS {

class ScriptObjRef : public ::Scripting::IScriptRef {
public:
    // ScriptObjRef inner types declare
    // clang-format off
    struct GeneratorData;
    struct PromiseData;
    // clang-format on

    // ScriptObjRef inner types define
    struct GeneratorData {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 16> mUnkb31f79;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        GeneratorData& operator=(GeneratorData const&);
        GeneratorData();
#endif
        // NOLINTEND
    };

    struct PromiseData {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 16> mUnkbc5a56;
        ::ll::UntypedStorage<8, 16> mUnk433c92;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        PromiseData& operator=(PromiseData const&);
        PromiseData();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk2991c5;
    ::ll::UntypedStorage<8, 16> mUnkb3d127;
    ::ll::UntypedStorage<8, 40> mUnk98ff48;
    ::ll::UntypedStorage<1, 1>  mUnk41da1b;
    ::ll::UntypedStorage<1, 1>  mUnk7fb67c;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptObjRef() /*override*/;

    virtual void onReduceToSingleOwner() /*override*/;

    virtual void onPromoteToMultipleOwners() /*override*/;

    virtual void onFinalize() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void pin();

    MCNAPI void unpin();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptObjRef() = default;

    ScriptObjRef(::Scripting::QuickJS::ScriptObjRef const&) = default;

    ScriptObjRef(::Scripting::QuickJS::ScriptObjRef&&) = default;

    ScriptObjRef(::JSRuntime*, ::JSValue, ::Scripting::QuickJS::NativeObjectOwnership);

    ScriptObjRef(::JSRuntime*, ::JSValue, ::JSValue, ::Scripting::QuickJS::NativeObjectOwnership);

    ScriptObjRef(::JSRuntime*, ::JSValue, ::JSValue, ::JSValue, ::Scripting::QuickJS::NativeObjectOwnership);

    ::Scripting::QuickJS::ScriptObjRef& operator=(::Scripting::QuickJS::ScriptObjRef const&) = default;

    ::Scripting::QuickJS::ScriptObjRef& operator=(::Scripting::QuickJS::ScriptObjRef&&) = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $onReduceToSingleOwner();

    MCNAPI void $onPromoteToMultipleOwners();

    MCNAPI void $onFinalize();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace Scripting::QuickJS

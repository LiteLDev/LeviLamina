#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/ILifetimeObjectListener.h"

// auto generated forward declare list
// clang-format off
class ScriptPlugin;
namespace Scripting { class LifetimeRegistry; }
namespace Scripting { struct ObjectHandle; }
// clang-format on

class ScriptPluginHandleCounter : public ::Scripting::ILifetimeObjectListener {
public:
    // ScriptPluginHandleCounter inner types declare
    // clang-format off
    struct TypeStats;
    // clang-format on

    // ScriptPluginHandleCounter inner types define
    struct TypeStats {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk7b29f7;
        ::ll::UntypedStorage<8, 8>                     mUnkd33650;
        ::ll::UntypedStorage<1, 1>                     mUnkc4270a;
        ::ll::UntypedStorage<4, 4>                     mUnka0420c;
        ::ll::UntypedStorage<4, 4>                     mUnkaf1a80;
        ::ll::UntypedStorage<4, 4>                     mUnk6db75f;
        ::ll::UntypedStorage<8, 8>                     mUnk5cb9a0;
        ::ll::UntypedStorage<8, 8>                     mUnk6dc587;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~TypeStats();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        TypeStats& operator=(TypeStats const&);
        TypeStats();
        TypeStats(TypeStats const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnka68325;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk679877;
    ::ll::UntypedStorage<8, 24>                    mUnkb0d283;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void onMakeObject(
        ::Scripting::LifetimeRegistry&,
        ::Scripting::ObjectHandle,
        ::entt::meta_type const& type,
        uint                     size
    ) /*override*/;

    virtual void onDestroyObject(
        ::Scripting::LifetimeRegistry&,
        ::Scripting::ObjectHandle,
        ::entt::meta_type const& type,
        uint                     size
    ) /*override*/;

    virtual ~ScriptPluginHandleCounter() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI explicit ScriptPluginHandleCounter(::ScriptPlugin& plugin);
#endif

    MCNAPI ::ScriptPluginHandleCounter::TypeStats* _getOrMakeStats(::entt::meta_type const& type);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    explicit ScriptPluginHandleCounter(::ScriptPlugin& plugin);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptPluginHandleCounter& operator=(ScriptPluginHandleCounter const&);
    ScriptPluginHandleCounter();
    ScriptPluginHandleCounter(ScriptPluginHandleCounter const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ScriptPlugin& plugin);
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
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void
    $onMakeObject(::Scripting::LifetimeRegistry&, ::Scripting::ObjectHandle, ::entt::meta_type const& type, uint size);

    MCNAPI void $onDestroyObject(
        ::Scripting::LifetimeRegistry&,
        ::Scripting::ObjectHandle,
        ::entt::meta_type const& type,
        uint                     size
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

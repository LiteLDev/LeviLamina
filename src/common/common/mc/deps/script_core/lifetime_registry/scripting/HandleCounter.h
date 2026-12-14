#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/ILifetimeObjectListener.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace Scripting { class LifetimeRegistry; }
namespace Scripting { struct ObjectHandle; }
#endif
// clang-format on

namespace Scripting {

class HandleCounter : public ::Scripting::ILifetimeObjectListener {
public:
    // HandleCounter inner types declare
    // clang-format off
    struct TypeStats;
    // clang-format on

    // HandleCounter inner types define
    struct TypeStats {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk59c4d4;
        ::ll::UntypedStorage<4, 4> mUnk8ddd40;
        ::ll::UntypedStorage<4, 4> mUnkee2024;
        ::ll::UntypedStorage<4, 4> mUnk7374a6;
        ::ll::UntypedStorage<8, 8> mUnk745a02;
        ::ll::UntypedStorage<8, 8> mUnk273bf2;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        TypeStats& operator=(TypeStats const&);
        TypeStats();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ::ll::UntypedStorage<8, 40> mUnk229873;
    ::ll::UntypedStorage<8, 24> mUnkbd4c8f;
#endif
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    virtual void onMakeObject(
        ::Scripting::LifetimeRegistry&,
        ::Scripting::ObjectHandle,
        ::entt::meta_type const&,
        uint
    ) /*override*/;

    virtual void onDestroyObject(
        ::Scripting::LifetimeRegistry&,
        ::Scripting::ObjectHandle,
        ::entt::meta_type const&,
        uint
    ) /*override*/;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    HandleCounter() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    HandleCounter& operator=(HandleCounter const&);
    HandleCounter(HandleCounter const&);
#endif
    // NOLINTEND
};

} // namespace Scripting

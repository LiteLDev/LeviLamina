#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/binding_type/scripting/TaggedBinding.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { class RuntimeConditions; }
namespace Scripting { struct PropertyBinding; }
// clang-format on

namespace Scripting {

struct InterfaceBinding : public ::Scripting::TaggedBinding {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnke83574;
    ::ll::UntypedStorage<8, 16>                    mUnk73c336;
    ::ll::UntypedStorage<8, 16>                    mUnk75cc4e;
    ::ll::UntypedStorage<8, 24>                    mUnk495232;
    ::ll::UntypedStorage<8, 24>                    mUnk2554cd;
    ::ll::UntypedStorage<8, 24>                    mUnkc79c63;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~InterfaceBinding();

#if defined(LL_PLAT_A)
    MCNAPI InterfaceBinding(::Scripting::InterfaceBinding const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    InterfaceBinding() = default;

    InterfaceBinding(
        ::std::string,
        ::entt::meta_type,
        ::entt::meta_type,
        ::std::vector<::Scripting::PropertyBinding>,
        ::Scripting::RuntimeConditions,
        ::Scripting::RuntimeConditions
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    InterfaceBinding& operator=(InterfaceBinding const&);
    InterfaceBinding(InterfaceBinding const&);
#endif

#if defined(LL_PLAT_A)
    InterfaceBinding& operator=(InterfaceBinding const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Scripting::InterfaceBinding const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Scripting

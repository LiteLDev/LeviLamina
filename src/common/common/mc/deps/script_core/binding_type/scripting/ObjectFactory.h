#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/binding_type/scripting/TaggedBinding.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace Scripting { class StrongObjectHandle; }
namespace Scripting { class WeakLifetimeScope; }
#endif
namespace Scripting::Reflection { class IFunction; }
// clang-format on

namespace Scripting {

struct ObjectFactory : public ::Scripting::TaggedBinding {
public:
    // ObjectFactory inner types define
#if !defined(LL_PLAT_A)
    using FnType = ::std::function<::Scripting::StrongObjectHandle(::Scripting::WeakLifetimeScope)>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk6e0818;
    ::ll::UntypedStorage<8, 16>                    mUnk15262f;
    ::ll::UntypedStorage<8, 16>                    mUnkabbad2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ObjectFactory(::Scripting::ObjectFactory const&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~ObjectFactory();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ObjectFactory() = default;

    ObjectFactory(::std::string, ::std::shared_ptr<::Scripting::Reflection::IFunction>, ::entt::meta_type);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ObjectFactory& operator=(ObjectFactory const&);
#endif

#if defined(LL_PLAT_A)
    ObjectFactory& operator=(ObjectFactory const&);
    ObjectFactory(ObjectFactory const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Scripting::ObjectFactory const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Scripting

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/binding_type/scripting/TaggedBinding.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { class WeakLifetimeScope; }
// clang-format on

namespace Scripting {

struct ConstantFactory : public ::Scripting::TaggedBinding {
public:
    // ConstantFactory inner types define
    using FnType = ::std::function<::entt::meta_any(::Scripting::WeakLifetimeScope&)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                    mUnk3683d8;
    ::ll::UntypedStorage<8, 16>                                       mUnk271291;
    ::ll::UntypedStorage<1, 1>                                        mUnk35e387;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnke484e4;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ConstantFactory(
        ::std::string                                                      name_,
        ::entt::meta_type                                                  type_,
        bool                                                               primitive_,
        ::std::function<::entt::meta_any(::Scripting::WeakLifetimeScope&)> func_
    );

    MCNAPI ConstantFactory(::Scripting::ConstantFactory const&);
#endif

    MCNAPI ~ConstantFactory();

#if !defined(LL_PLAT_A)
    MCNAPI ::Scripting::ConstantFactory& operator=(::Scripting::ConstantFactory const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ConstantFactory() = default;

#if defined(LL_PLAT_A)
    ConstantFactory(
        ::std::string                                                      name_,
        ::entt::meta_type                                                  type_,
        bool                                                               primitive_,
        ::std::function<::entt::meta_any(::Scripting::WeakLifetimeScope&)> func_
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ConstantFactory& operator=(ConstantFactory const&);
    ConstantFactory(ConstantFactory const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::string                                                      name_,
        ::entt::meta_type                                                  type_,
        bool                                                               primitive_,
        ::std::function<::entt::meta_any(::Scripting::WeakLifetimeScope&)> func_
    );

    MCNAPI void* $constructor(::Scripting::ConstantFactory const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Scripting

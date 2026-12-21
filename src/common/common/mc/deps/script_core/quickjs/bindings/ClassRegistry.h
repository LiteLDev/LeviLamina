#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct ClassBinding; }
namespace Scripting { struct EnumBinding; }
namespace Scripting { struct EqualPropertyBinding; }
namespace Scripting { struct ErrorBinding; }
namespace Scripting { struct HashPropertyBinding; }
namespace Scripting { struct InterfaceBinding; }
namespace Scripting { struct PropertyBinding; }
namespace Scripting { struct TypeNameInfo; }
namespace Scripting::QuickJS { class RegisteredClass; }
#if !defined(LL_PLAT_A)
namespace Scripting::QuickJS { class RegisteredEnum; }
#endif
namespace Scripting::QuickJS { class RegisteredError; }
namespace Scripting::QuickJS { class RegisteredInterface; }
namespace Scripting::QuickJS { struct ResolvedTypes; }
struct JSContext;
// clang-format on

namespace Scripting::QuickJS {

class ClassRegistry {
public:
    // ClassRegistry inner types declare
    // clang-format off
    struct TypeHash;
    // clang-format on

    // ClassRegistry inner types define
    struct TypeHash {};

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk8abddc;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk2efb25;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnkfefa55;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk5f6d8c;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk10253b;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnkcd3d88;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk52dcf4;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk8072a2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ClassRegistry();

    MCNAPI void _collectAllInterfaceProperties(
        ::std::unordered_set<
            ::Scripting::PropertyBinding,
            ::Scripting::HashPropertyBinding,
            ::Scripting::EqualPropertyBinding>& allProperties,
        ::Scripting::InterfaceBinding const&    interfaceBinding
    );

    MCNAPI void _collectAllProperties(
        ::std::unordered_set<
            ::Scripting::PropertyBinding,
            ::Scripting::HashPropertyBinding,
            ::Scripting::EqualPropertyBinding>& allProperties,
        ::Scripting::ClassBinding const&        classBinding
    );

#if !defined(LL_PLAT_A)
    MCNAPI ::Scripting::QuickJS::RegisteredClass* findClassByType(::entt::meta_type const& type) const;
#endif

    MCNAPI ::Scripting::QuickJS::RegisteredClass* findClassByTypeOrBase(::entt::meta_type const& type) const;

#if !defined(LL_PLAT_A)
    MCNAPI ::Scripting::QuickJS::RegisteredEnum* findEnumByType(::entt::meta_type const& type) const;

    MCNAPI ::Scripting::QuickJS::RegisteredError* findErrorByType(::entt::meta_type const& type) const;

    MCNAPI ::Scripting::QuickJS::RegisteredInterface* findInterfaceByType(::entt::meta_type const& type) const;
#endif

    MCNAPI ::std::optional<::Scripting::TypeNameInfo> getNameForType(
        ::Scripting::QuickJS::ResolvedTypes const& resolvedTypes,
        ::entt::meta_type const&                   type,
        bool                                       allowUnknownTypes
    ) const;

    MCNAPI ::Scripting::QuickJS::RegisteredClass&
    registerClass(::JSContext* ctx, ::Scripting::ClassBinding const& classBinding, bool forModule);

#if !defined(LL_PLAT_A)
    MCNAPI void registerEnum(::Scripting::EnumBinding const& enumBinding);
#endif

    MCNAPI ::Scripting::QuickJS::RegisteredError&
    registerError(::JSContext* ctx, ::Scripting::ErrorBinding const& errorBinding);

#if !defined(LL_PLAT_A)
    MCNAPI ::Scripting::QuickJS::RegisteredInterface&
    registerInterface(::Scripting::InterfaceBinding const& interfaceBinding);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void registerEnum(::JSContext*, ::Scripting::EnumBinding const& enumBinding);

    MCNAPI ::Scripting::QuickJS::RegisteredInterface&
    registerInterface(::JSContext*, ::Scripting::InterfaceBinding const& interfaceBinding);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ClassRegistry& operator=(ClassRegistry const&);
    ClassRegistry();
    ClassRegistry(ClassRegistry const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Scripting::QuickJS

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/reflection/scripting/Privilege.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { class ResultAny; }
// clang-format on

namespace Scripting::Reflection {

class IPropertySetter {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkb4b777;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk478c8e;
    ::ll::UntypedStorage<1, 1>                                        mUnkebb719;
    ::ll::UntypedStorage<8, 24>                                       mUnk143a60;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~IPropertySetter();

    virtual ::Scripting::ResultAny set(::entt::meta_handle instance, ::entt::meta_any value) = 0;

    virtual ::entt::meta_type type() const = 0;

    virtual ::std::optional<::entt::meta_type> ownerType() const = 0;

    virtual bool isMemberFunction() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit IPropertySetter(::Scripting::Privilege);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    IPropertySetter& operator=(IPropertySetter const&);
    IPropertySetter();
    IPropertySetter(IPropertySetter const&);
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
    MCNAPI bool $isMemberFunction() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Scripting::Reflection

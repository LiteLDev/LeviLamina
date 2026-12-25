#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/reflection/ReturnPolicy.h"
#include "mc/deps/script_core/reflection/scripting/Privilege.h"

namespace Scripting::Reflection {

class IPropertyGetter {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>  mUnk4a7321;
    ::ll::UntypedStorage<8, 24> mUnk556438;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~IPropertyGetter();

    virtual ::entt::meta_any get(::entt::meta_handle instance) = 0;

    virtual ::entt::meta_type type() const = 0;

    virtual ::std::optional<::entt::meta_type> ownerType() const = 0;

    virtual ::Scripting::Reflection::ReturnPolicy getReturnPolicy() const = 0;

    virtual bool isReferenceType() const = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit IPropertyGetter(::Scripting::Privilege);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    IPropertyGetter& operator=(IPropertyGetter const&);
    IPropertyGetter();
    IPropertyGetter(IPropertyGetter const&);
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

} // namespace Scripting::Reflection

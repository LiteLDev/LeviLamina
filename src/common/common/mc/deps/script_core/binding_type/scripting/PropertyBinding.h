#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/binding_type/scripting/TaggedBinding.h"

// auto generated forward declare list
// clang-format off
namespace Scripting::Reflection { class IPropertyGetter; }
namespace Scripting::Reflection { class IPropertySetter; }
// clang-format on

namespace Scripting {

struct PropertyBinding : public ::Scripting::TaggedBinding {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                    mUnk40769c;
    ::ll::UntypedStorage<8, 16>                                       mUnk9dc0f1;
    ::ll::UntypedStorage<8, 16>                                       mUnkb67604;
    ::ll::UntypedStorage<8, 16>                                       mUnkf08df7;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk903edb;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk10b30a;
    ::ll::UntypedStorage<8, 64>                                       mUnk45ed20;
    ::ll::UntypedStorage<8, 64>                                       mUnkf04523;
    ::ll::UntypedStorage<1, 1>                                        mUnk8ffa41;
    ::ll::UntypedStorage<1, 1>                                        mUnkfa8fc4;
    ::ll::UntypedStorage<8, 64>                                       mUnk34217b;
    ::ll::UntypedStorage<4, 4>                                        mUnk35fc21;
    ::ll::UntypedStorage<1, 1>                                        mUnk9889b0;
    ::ll::UntypedStorage<8, 24>                                       mUnk7b32e5;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PropertyBinding();

    MCNAPI PropertyBinding(::Scripting::PropertyBinding const&);

    MCNAPI PropertyBinding(::Scripting::PropertyBinding&&);

    MCNAPI ~PropertyBinding();

#if defined(LL_PLAT_A)
    MCNAPI bool isValidPropertyValue(::entt::meta_any const& any) const;
#endif

    MCNAPI ::Scripting::PropertyBinding& operator=(::Scripting::PropertyBinding const&);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PropertyBinding(
        ::std::string,
        ::entt::meta_type,
        ::std::shared_ptr<::Scripting::Reflection::IPropertySetter>,
        ::std::shared_ptr<::Scripting::Reflection::IPropertyGetter>
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::Scripting::PropertyBinding const&);

    MCNAPI void* $constructor(::Scripting::PropertyBinding&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Scripting

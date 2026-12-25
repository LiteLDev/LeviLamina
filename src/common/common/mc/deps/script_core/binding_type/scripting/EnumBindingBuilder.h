#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/binding_type/scripting/TaggedBinding.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct ConstantFactory; }
// clang-format on

namespace Scripting {

template <typename T0, typename T1>
class EnumBindingBuilder {};

template <>
class EnumBindingBuilder<::std::string, ::std::string> : public ::Scripting::TaggedBinding {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(128, 120)> mUnk33826a;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI explicit EnumBindingBuilder(::std::string const& name);
#endif

    MCNAPI ::Scripting::ConstantFactory& value(::std::string const& name, ::std::string value);

#if defined(LL_PLAT_A)
    MCNAPI ~EnumBindingBuilder();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    explicit EnumBindingBuilder(::std::string const& name);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    EnumBindingBuilder& operator=(EnumBindingBuilder const&);
    EnumBindingBuilder();
#endif

#if defined(LL_PLAT_A)
    EnumBindingBuilder& operator=(EnumBindingBuilder const&);
    EnumBindingBuilder();
    EnumBindingBuilder(EnumBindingBuilder const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string const& name);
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

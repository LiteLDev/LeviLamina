#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/binding_type/scripting/TaggedBinding.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct ConstantFactory; }
// clang-format on

namespace Scripting {

struct EnumBinding : public ::Scripting::TaggedBinding {
public:
    // EnumBinding inner types declare
    // clang-format off
    struct EnumValue;
    // clang-format on

    // EnumBinding inner types define
    using EnumValueMap = ::std::vector<::Scripting::EnumBinding::EnumValue>;

    struct EnumValue {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk483bba;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk4dcdff;
        ::ll::UntypedStorage<8, 64>                    mUnk736111;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI EnumValue(::Scripting::EnumBinding::EnumValue const&);
#endif

        MCNAPI ~EnumValue();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        EnumValue& operator=(EnumValue const&);
        EnumValue();
#endif

#if defined(LL_PLAT_A)
        EnumValue& operator=(EnumValue const&);
        EnumValue();
        EnumValue(EnumValue const&);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void* $constructor(::Scripting::EnumBinding::EnumValue const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk73a2e1;
    ::ll::UntypedStorage<8, 16>                    mUnk655c35;
    ::ll::UntypedStorage<1, 1>                     mUnk4e5d4f;
    ::ll::UntypedStorage<8, 24>                    mUnk7dfb51;
    ::ll::UntypedStorage<8, 24>                    mUnkfd502f;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~EnumBinding();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EnumBinding() = default;

    EnumBinding(
        ::std::string,
        ::entt::meta_type,
        bool,
        ::std::vector<::Scripting::ConstantFactory>,
        ::std::vector<::Scripting::EnumBinding::EnumValue>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EnumBinding& operator=(EnumBinding const&);
    EnumBinding(EnumBinding const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Scripting

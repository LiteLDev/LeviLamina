#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/binding_type/scripting/TaggedBinding.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { class RuntimeConditions; }
namespace Scripting { struct ConstantFactory; }
namespace Scripting { struct FunctionBinding; }
namespace Scripting { struct IteratorBinding; }
namespace Scripting { struct PropertyBinding; }
// clang-format on

namespace Scripting {

struct ClassBinding : public ::Scripting::TaggedBinding {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk4c6c0c;
    ::ll::UntypedStorage<8, 16>                    mUnk104b86;
    ::ll::UntypedStorage<8, 16>                    mUnkb663fe;
    ::ll::UntypedStorage<8, 24>                    mUnke91761;
    ::ll::UntypedStorage<8, 16>                    mUnka99d91;
    ::ll::UntypedStorage<8, 24>                    mUnkc3da9d;
    ::ll::UntypedStorage<8, 24>                    mUnk22c011;
    ::ll::UntypedStorage<8, 24>                    mUnkeff078;
    ::ll::UntypedStorage<8, 24>                    mUnkc5a3d9;
    ::ll::UntypedStorage<8, 24>                    mUnk63f6a2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ClassBinding(::Scripting::ClassBinding const&);

#if !defined(LL_PLAT_A)
    MCNAPI ClassBinding(::Scripting::ClassBinding&&);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~ClassBinding();

    MCNAPI ::Scripting::ClassBinding& operator=(::Scripting::ClassBinding const&);

    MCNAPI ::Scripting::ClassBinding& operator=(::Scripting::ClassBinding&&);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ClassBinding() = default;

    ClassBinding(
        ::std::string,
        ::entt::meta_type,
        ::entt::meta_type,
        ::std::vector<::Scripting::FunctionBinding>,
        ::std::shared_ptr<::Scripting::IteratorBinding>,
        ::std::vector<::Scripting::FunctionBinding>,
        ::std::vector<::Scripting::PropertyBinding>,
        ::std::vector<::Scripting::ConstantFactory>,
        ::Scripting::RuntimeConditions,
        ::Scripting::RuntimeConditions
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Scripting::ClassBinding const&);

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Scripting::ClassBinding&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};

} // namespace Scripting

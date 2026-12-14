#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/binding_type/scripting/TaggedBinding.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { class RuntimeConditions; }
namespace Scripting { struct ArgumentBinding; }
namespace Scripting::Reflection { class IFunction; }
// clang-format on

namespace Scripting {

struct FunctionBinding : public ::Scripting::TaggedBinding {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkde223f;
    ::ll::UntypedStorage<8, 24>                    mUnk9ab696;
    ::ll::UntypedStorage<8, 16>                    mUnkd72a6f;
    ::ll::UntypedStorage<8, 24>                    mUnk1569bc;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI FunctionBinding(::Scripting::FunctionBinding const&);

    MCNAPI ~FunctionBinding();

    MCNAPI ::Scripting::FunctionBinding& operator=(::Scripting::FunctionBinding const&);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FunctionBinding() = default;

    FunctionBinding(
        ::std::string,
        ::std::vector<::Scripting::ArgumentBinding>,
        ::std::shared_ptr<::Scripting::Reflection::IFunction>,
        ::Scripting::RuntimeConditions
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Scripting::FunctionBinding const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Scripting

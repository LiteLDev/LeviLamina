#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/binding_type/scripting/TaggedBinding.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct FunctionBinding; }
namespace Scripting { struct PropertyBinding; }
// clang-format on

namespace Scripting {

struct ErrorBinding : public ::Scripting::TaggedBinding {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnka33b65;
    ::ll::UntypedStorage<8, 16>                    mUnk3b2a2c;
    ::ll::UntypedStorage<8, 24>                    mUnkf5e4ae;
    ::ll::UntypedStorage<8, 24>                    mUnk66e9e6;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ErrorBinding();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ErrorBinding() = default;

    ErrorBinding(
        ::std::string,
        ::entt::meta_type,
        ::std::vector<::Scripting::FunctionBinding>,
        ::std::vector<::Scripting::PropertyBinding>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ErrorBinding& operator=(ErrorBinding const&);
    ErrorBinding(ErrorBinding const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Scripting

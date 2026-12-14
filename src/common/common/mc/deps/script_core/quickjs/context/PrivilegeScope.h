#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/reflection/scripting/Privilege.h"

// auto generated forward declare list
// clang-format off
namespace Scripting::QuickJS { class ContextUserData; }
// clang-format on

namespace Scripting::QuickJS {

class PrivilegeScope {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkc6178b;
    ::ll::UntypedStorage<1, 2> mUnk5faa05;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PrivilegeScope(::Scripting::QuickJS::ContextUserData&, ::std::optional<::Scripting::Privilege>);

    PrivilegeScope(::Scripting::QuickJS::ContextUserData*, ::std::optional<::Scripting::Privilege>);

    ~PrivilegeScope() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PrivilegeScope& operator=(PrivilegeScope const&);
    PrivilegeScope();
    // NOLINTEND
};

} // namespace Scripting::QuickJS

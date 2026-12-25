#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/reflection/scripting/Privilege.h"

namespace Scripting {

class RequiredPrivileges : public ::ll::IndirectReturn<RequiredPrivileges> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk992848;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RequiredPrivileges() = default;

    explicit RequiredPrivileges(::Scripting::Privilege);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RequiredPrivileges& operator=(RequiredPrivileges const&);
    // NOLINTEND
};

} // namespace Scripting

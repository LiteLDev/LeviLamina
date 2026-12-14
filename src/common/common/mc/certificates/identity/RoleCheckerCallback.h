#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/certificates/identity/edu/Role.h"

class RoleCheckerCallback {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk9008ff;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit RoleCheckerCallback(::std::function<void(::edu::Role, ::std::string const&, ::std::string const&)>);

    ~RoleCheckerCallback() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RoleCheckerCallback& operator=(RoleCheckerCallback const&);
    RoleCheckerCallback();
    // NOLINTEND
};

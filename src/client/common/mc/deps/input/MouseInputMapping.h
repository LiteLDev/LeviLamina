#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct MouseButtonBinding;
// clang-format on

struct MouseInputMapping {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::MouseButtonBinding> buttonBindings;
    ::std::vector<::std::string>        wheelUpButtonNames;
    ::std::vector<::std::string>        wheelDownButtonNames;
    bool                                invertYAxis;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~MouseInputMapping();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

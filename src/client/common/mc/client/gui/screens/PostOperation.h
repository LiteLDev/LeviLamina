#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/VariableRef.h"

// auto generated forward declare list
// clang-format off
class LayoutComponent;
// clang-format on

struct PostOperation {
public:
    // member variables
    // NOLINTBEGIN
    ::LayoutComponent*       mLayout;
    ::VariableRef            mVariableRef;
    ::std::function<float()> mOperation;
    float                    postOpValue;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~PostOperation();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

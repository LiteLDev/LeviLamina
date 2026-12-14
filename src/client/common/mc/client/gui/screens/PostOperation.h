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
#if defined(LL_PLAT_A)
    MCNAPI ~PostOperation();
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

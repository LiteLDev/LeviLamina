#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct JoinCodeIconData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string toolTip;
    ::std::string texture;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~JoinCodeIconData();
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::vector<::JoinCodeIconData> const& gData();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

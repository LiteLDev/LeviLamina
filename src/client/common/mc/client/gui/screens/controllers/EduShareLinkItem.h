#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/controllers/EduShareUriType.h"

struct EduShareLinkItem {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string     shareUri;
    ::std::string     id;
    ::std::string     title;
    ::EduShareUriType shareType;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~EduShareLinkItem();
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

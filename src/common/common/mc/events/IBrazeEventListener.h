#pragma once

#include "mc/_HeaderOutputPredefine.h"

class IBrazeEventListener {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ~IBrazeEventListener() = default;

    virtual void updateId(::std::string const& strID) = 0;
#endif
    // NOLINTEND
};

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/scores/ObjectiveRenderType.h"

class ObjectiveCriteria {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string const         mName;
    bool const                  mReadOnly;
    ::ObjectiveRenderType const mRenderType;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::ObjectiveRenderType getRenderType() const;

    MCNAPI bool isReadOnly() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ObjectiveCriteria(::std::string const&, bool, ::ObjectiveRenderType);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ObjectiveCriteria();
    // NOLINTEND
};

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/containers/ContainerEnumName.h"

struct FullContainerName {
public:
    // member variables
    // NOLINTBEGIN
    ::ContainerEnumName   mName;
    ::std::optional<uint> mDynamicId;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string toString() const;
    // NOLINTEND
};

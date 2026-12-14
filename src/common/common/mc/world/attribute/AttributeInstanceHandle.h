#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class AttributeInstanceConstRef;
class BaseAttributeMap;
// clang-format on

class AttributeInstanceHandle : public ::ll::IndirectReturn<AttributeInstanceHandle> {
public:
    // member variables
    // NOLINTBEGIN
    uint mAttributeID;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::AttributeInstanceConstRef getInstance(::BaseAttributeMap const& map) const;
    // NOLINTEND
};

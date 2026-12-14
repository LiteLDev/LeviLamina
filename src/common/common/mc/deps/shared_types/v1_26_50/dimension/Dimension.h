#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_21_60/dimension_definition/Description.h"
#include "mc/deps/shared_types/v1_26_50/dimension/Components.h"

namespace SharedTypes::v1_26_50::DimensionDefinition {

struct Dimension {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_21_60::DimensionDefinition::Description mDescription;
    ::SharedTypes::v1_26_50::DimensionDefinition::Components  mComponents;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Dimension(::SharedTypes::v1_26_50::DimensionDefinition::Dimension const&);

#if !defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::v1_26_50::DimensionDefinition::Dimension&
    operator=(::SharedTypes::v1_26_50::DimensionDefinition::Dimension&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Dimension& operator=(Dimension const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v1_26_50::DimensionDefinition::Dimension const&);
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_50::DimensionDefinition

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_21_60/dimension_definition/Components.h"
#include "mc/deps/shared_types/v1_21_60/dimension_definition/Description.h"

namespace SharedTypes::v1_21_60::DimensionDefinition {

struct Dimension {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_21_60::DimensionDefinition::Description mDescription;
    ::SharedTypes::v1_21_60::DimensionDefinition::Components  mComponents;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI Dimension(::SharedTypes::v1_21_60::DimensionDefinition::Dimension const&);

    MCNAPI ::SharedTypes::v1_21_60::DimensionDefinition::Dimension&
    operator=(::SharedTypes::v1_21_60::DimensionDefinition::Dimension&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Dimension& operator=(Dimension const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_21_60::DimensionDefinition::Dimension const&);
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_60::DimensionDefinition

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::v1_26_20::BlockDefinition { struct BlockDefinitionDocument; }
struct BlockDefinition;
// clang-format on

namespace BlockDefinitionLoaderTraits {

// functions
// NOLINTBEGIN
LL_PLATVAL_CA(MCAPI, MCNAPI)::SharedTypes::v1_26_20::BlockDefinition::BlockDefinitionDocument blockLegacyToDocument(
    ::BlockDefinition&& source
);
// NOLINTEND

} // namespace BlockDefinitionLoaderTraits

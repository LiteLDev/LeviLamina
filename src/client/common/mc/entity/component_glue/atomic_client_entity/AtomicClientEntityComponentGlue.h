#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class AABBDimensionsComponent;
namespace Bedrock { template <typename T0, typename T1> class Result; }
namespace SharedTypes::Beta::AtomicClientEntity { struct AABBDimensionsComponentDefinition; }
// clang-format on

namespace AtomicClientEntityComponentGlue {

// functions
// NOLINTBEGIN
MCNAPI ::Bedrock::Result<::AABBDimensionsComponent>
initialize(::SharedTypes::Beta::AtomicClientEntity::AABBDimensionsComponentDefinition const& loadedData);
// NOLINTEND

} // namespace AtomicClientEntityComponentGlue

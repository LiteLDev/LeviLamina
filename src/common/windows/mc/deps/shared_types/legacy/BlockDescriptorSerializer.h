#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::Legacy { struct BlockDescriptor; }
namespace SharedTypes::Legacy::BlockDescriptorSerializer { struct BlockDescriptorProxy; }
// clang-format on

namespace SharedTypes::Legacy::BlockDescriptorSerializer {

// functions
// NOLINTBEGIN
MCNAPI void fromProxy(
    ::SharedTypes::Legacy::BlockDescriptor&                                d,
    ::SharedTypes::Legacy::BlockDescriptorSerializer::BlockDescriptorProxy p
);
// NOLINTEND

} // namespace SharedTypes::Legacy::BlockDescriptorSerializer

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class DataItem;
namespace SynchedActorDataSerializer { struct DeserializeArgs; }
namespace SynchedActorDataSerializer { struct DeserializeResult; }
// clang-format on

namespace SynchedActorDataSerializer {

// functions
// NOLINTBEGIN
MCNAPI ::SynchedActorDataSerializer::DeserializeResult
tryDeserialize(ushort id, ::DataItem const& data, ::SynchedActorDataSerializer::DeserializeArgs& args);
// NOLINTEND

} // namespace SynchedActorDataSerializer

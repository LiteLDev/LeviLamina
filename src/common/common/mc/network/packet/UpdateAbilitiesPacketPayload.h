#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/SerializedAbilitiesData.h"

// auto generated forward declare list
// clang-format off
class LayeredAbilities;
struct ActorUniqueID;
// clang-format on

struct UpdateAbilitiesPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::SerializedAbilitiesData mData;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    UpdateAbilitiesPacketPayload() = default;

    UpdateAbilitiesPacketPayload(::ActorUniqueID const, ::LayeredAbilities const&);
    // NOLINTEND
};

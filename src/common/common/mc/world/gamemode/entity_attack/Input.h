#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/gamemode/entity_attack/ItemDefinedInput.h"
#include "mc/world/gamemode/entity_attack/TargetedActorInput.h"

namespace EntityAttack {

struct Input : public ::std::variant<::EntityAttack::TargetedActorInput, ::EntityAttack::ItemDefinedInput> {};

} // namespace EntityAttack

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
class ItemStack;
class Player;
class SimpleContainer;
// clang-format on

namespace ActorEquipment {

// functions
// NOLINTBEGIN
LL_PLATVAL_CA(MCFOLD, MCNAPI)::SimpleContainer const& getArmorContainer(::EntityContext const& provider);

LL_PLATVAL_CA(MCFOLD, MCNAPI)::SimpleContainer& getArmorContainer(::EntityContext& provider);

LL_PLATVAL_CA(MCFOLD, MCNAPI)::SimpleContainer const& getHandContainer(::EntityContext const& provider);

LL_PLATVAL_CA(MCFOLD, MCNAPI)::SimpleContainer& getHandContainer(::EntityContext& provider);

MCNAPI ::std::vector<::ItemStack const*> getAllArmor(::EntityContext const& provider);

MCNAPI void initializeActor(::EntityContext& provider);

MCNAPI void initializePlayer(::EntityContext& provider, ::Player& player);
// NOLINTEND

} // namespace ActorEquipment

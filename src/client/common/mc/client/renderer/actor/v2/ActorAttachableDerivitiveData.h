#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/animation/AttachableSlotIndex.h"

// auto generated forward declare list
// clang-format off
class ItemStack;
namespace Bedrock { template <typename T0, auto T1> class EnumSet; }
// clang-format on

struct ActorAttachableDerivitiveData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::Bedrock::EnumSet<::AttachableSlotIndex, (::AttachableSlotIndex)7>> mAttachablesEquippedState;
    ::std::vector<::ItemStack const*>                                                  mAttachedItems;
    // NOLINTEND
};

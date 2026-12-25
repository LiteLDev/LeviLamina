#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/shared_types/legacy/actor/ArmorSlot.h"
#endif

// auto generated forward declare list
// clang-format off
class BaseGameVersion;
// clang-format on

namespace HumanoidArmorItemNames {

// functions
// NOLINTBEGIN
MCNAPI ::std::vector<::std::string> getArmorTierNames(::BaseGameVersion const& version);

MCNAPI ::std::vector<::std::string> getArmorTypeNames();

#if defined(LL_PLAT_A)
MCNAPI ::std::string fromArmorSlot(::SharedTypes::Legacy::ArmorSlot const slot);
#endif
// NOLINTEND

} // namespace HumanoidArmorItemNames

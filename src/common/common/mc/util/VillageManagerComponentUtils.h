#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/core/utility/NonOwnerPointer.h"
#endif

// auto generated forward declare list
// clang-format off
class IVillageManager;
struct DimensionType;
struct VillageManagerComponent;
// clang-format on

namespace VillageManagerComponentUtils {

// functions
// NOLINTBEGIN
MCNAPI void
addVillageManager(::VillageManagerComponent& villageManagerComponent, ::DimensionType type, ::IVillageManager* manager);

#if defined(LL_PLAT_A)
MCNAPI ::Bedrock::NonOwnerPointer<::IVillageManager>
getVillageManager(::VillageManagerComponent const& villageManagerComponent, ::DimensionType type);
#endif
// NOLINTEND

} // namespace VillageManagerComponentUtils

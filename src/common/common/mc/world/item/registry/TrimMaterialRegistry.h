#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/registry/TrimMaterial.h"

// auto generated forward declare list
// clang-format off
class HashedString;
// clang-format on

class TrimMaterialRegistry {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::TrimMaterial> mTrimMaterials;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::TrimMaterial> getTrimMaterialByItemName(::HashedString const& itemName) const;
#endif

    MCNAPI ::std::optional<::TrimMaterial> getTrimMaterialByMaterialId(::HashedString const& materialId) const;

#if defined(LL_PLAT_A)
    MCNAPI void initializeFromTrimMaterials(::std::vector<::TrimMaterial> const& materials);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void initializeServer();
    // NOLINTEND
};

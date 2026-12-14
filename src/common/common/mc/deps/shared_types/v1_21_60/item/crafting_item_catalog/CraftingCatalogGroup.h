#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_21_60/item/crafting_item_catalog/CraftingCatalogGroupIdentifier.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::v1_21_60 { struct CraftingCatalogItem; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_21_60 {

struct CraftingCatalogGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::SharedTypes::v1_21_60::CraftingCatalogGroupIdentifier> mGroupIdentifier;
    ::std::vector<::SharedTypes::v1_21_60::CraftingCatalogItem>              mItems;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::SharedTypes::v1_21_60::CraftingCatalogGroup const&) const;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_60

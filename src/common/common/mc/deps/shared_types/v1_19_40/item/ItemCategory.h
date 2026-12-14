#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_19_40 {

struct ItemCategory {
public:
    // ItemCategory inner types declare
    // clang-format off
#if !defined(LL_PLAT_A)
    struct CREATIVE_ITEM_CATEGORY_MAPPING;
#endif
    // clang-format on

    // ItemCategory inner types define
    enum class CreativeItemCategory : uchar {
        All             = 0,
        Construction    = 1,
        Nature          = 2,
        Equipment       = 3,
        Items           = 4,
        ItemCommandOnly = 5,
        Undefined       = 6,
        _Count          = 7,
    };

    enum class CreativeItemCategoryStringError : uchar {
        EmptyString = 0,
        NotFound    = 1,
    };

#if !defined(LL_PLAT_A)
    struct CREATIVE_ITEM_CATEGORY_MAPPING {};
#endif

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindCreativeItemCategoryType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND
};

} // namespace SharedTypes::v1_19_40

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_21_110/item/ItemCategory.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::v1_21_60 { struct ItemMenuCategory; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_21_110 {

struct ItemMenuCategory {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_21_110::ItemCategory::CreativeItemCategory mCreativeCategory;
    ::std::optional<::std::string>                               mCreativeGroupName;
    ::std::optional<bool>                                        mIsHiddenInCommands;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::SharedTypes::v1_21_110::ItemMenuCategory const&) const;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);

    MCNAPI static void
    upgrade(::SharedTypes::v1_21_60::ItemMenuCategory& oldData, ::SharedTypes::v1_21_110::ItemMenuCategory& newData);
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_110

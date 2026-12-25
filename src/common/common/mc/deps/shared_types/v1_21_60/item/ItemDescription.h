#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/util/Identifier.h"
#include "mc/deps/shared_types/v1_21_60/item/ItemMenuCategory.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_21_60 {

struct ItemDescription {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::Identifier<(::SharedTypes::AssetType)10> mIdentifier;
    ::SharedTypes::v1_21_60::ItemMenuCategory               mCategory;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ItemDescription();

#if !defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::v1_21_60::ItemDescription& operator=(::SharedTypes::v1_21_60::ItemDescription const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ItemDescription();
    ItemDescription(ItemDescription const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_60

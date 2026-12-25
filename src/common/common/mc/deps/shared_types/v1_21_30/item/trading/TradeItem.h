#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/json/Value.h"
#include "mc/deps/shared_types/util/Reference.h"
#include "mc/deps/shared_types/v1_21_20/filter_groups/FilterGroupData.h"

// auto generated forward declare list
// clang-format off
namespace cereal { class DynamicValue; }
#if defined(LL_PLAT_A)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

namespace SharedTypes::v1_21_30 {

struct TradeItem {
public:
    // TradeItem inner types declare
    // clang-format off
    struct Quantity;
    // clang-format on

    // TradeItem inner types define
    struct Quantity {
    public:
        // member variables
        // NOLINTBEGIN
        uint mMin;
        uint mMax;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_21_30::TradeItem::Quantity           mQuantity;
    ::SharedTypes::Reference<(::SharedTypes::AssetType)10> mItem;
    ::std::vector<::cereal::DynamicValue>                  mFunctions;
    ::SharedTypes::v1_21_20::FilterGroupData               mFilters;
    float                                                  mPriceMultiplier;
    ::Json::Value                                          mLegacyFunctions;
    ::Json::Value                                          mLegacyFilters;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI TradeItem(::SharedTypes::v1_21_30::TradeItem const&);

    MCNAPI TradeItem(::SharedTypes::v1_21_30::TradeItem&&);

    MCNAPI ~TradeItem();

    MCNAPI ::SharedTypes::v1_21_30::TradeItem& operator=(::SharedTypes::v1_21_30::TradeItem&&);

    MCNAPI bool operator==(::SharedTypes::v1_21_30::TradeItem const&) const;

#if defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::v1_21_30::TradeItem& operator=(::SharedTypes::v1_21_30::TradeItem const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TradeItem& operator=(TradeItem const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& DEPRECATED_FILTERS_FIELD();

    MCNAPI static ::std::string_view const& DEPRECATED_FUNCTIONS_FIELD();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v1_21_30::TradeItem const&);

    MCNAPI void* $constructor(::SharedTypes::v1_21_30::TradeItem&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_30

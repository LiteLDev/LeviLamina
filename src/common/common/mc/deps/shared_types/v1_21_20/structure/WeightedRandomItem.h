#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/util/Reference.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::v1_21_20::PoolAliases { struct Direct; }
namespace SharedTypes::v1_21_20::PoolAliases { struct Random; }
// clang-format on

namespace SharedTypes::v1_21_20 {

template <typename T0>
struct WeightedRandomItem {};

template <>
struct WeightedRandomItem<::std::vector<
    ::std::variant<::SharedTypes::v1_21_20::PoolAliases::Direct, ::SharedTypes::v1_21_20::PoolAliases::Random>>> {
public:
    // WeightedRandomItem<std::vector<std::variant<SharedTypes::v1_21_20::PoolAliases::Direct,
    // SharedTypes::v1_21_20::PoolAliases::Random>,
    // std::allocator<std::variant<SharedTypes::v1_21_20::PoolAliases::Direct,
    // SharedTypes::v1_21_20::PoolAliases::Random>>>> inner types define
#if !defined(LL_PLAT_A)
    using Self = ::SharedTypes::v1_21_20::WeightedRandomItem<::std::vector<
        ::std::variant<::SharedTypes::v1_21_20::PoolAliases::Direct, ::SharedTypes::v1_21_20::PoolAliases::Random>>>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    uint mWeight;
    ::std::vector<
        ::std::variant<::SharedTypes::v1_21_20::PoolAliases::Direct, ::SharedTypes::v1_21_20::PoolAliases::Random>>
        mData;
    // NOLINTEND
};

template <>
struct WeightedRandomItem<::SharedTypes::Reference<(::SharedTypes::AssetType)15>> {
public:
    // WeightedRandomItem<SharedTypes::Reference<15>> inner types define
#if !defined(LL_PLAT_A)
    using Self = ::SharedTypes::v1_21_20::WeightedRandomItem<::SharedTypes::Reference<(::SharedTypes::AssetType)15>>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    uint                                                   mWeight;
    ::SharedTypes::Reference<(::SharedTypes::AssetType)15> mData;
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_20

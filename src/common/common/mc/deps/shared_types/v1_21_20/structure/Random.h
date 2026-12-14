#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/util/Reference.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::v1_21_20 { template <typename T0> struct WeightedRandomItem; }
// clang-format on

namespace SharedTypes::v1_21_20::PoolAliases {

struct Random {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mAlias;
    ::std::vector<::SharedTypes::v1_21_20::WeightedRandomItem<::SharedTypes::Reference<(::SharedTypes::AssetType)15>>>
        mTargets;
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_20::PoolAliases

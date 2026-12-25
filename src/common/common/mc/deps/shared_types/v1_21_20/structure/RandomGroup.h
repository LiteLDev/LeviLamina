#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::v1_21_20 { template <typename T0> struct WeightedRandomItem; }
namespace SharedTypes::v1_21_20::PoolAliases { struct Direct; }
namespace SharedTypes::v1_21_20::PoolAliases { struct Random; }
// clang-format on

namespace SharedTypes::v1_21_20::PoolAliases {

struct RandomGroup {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::SharedTypes::v1_21_20::WeightedRandomItem<::std::vector<
        ::std::variant<::SharedTypes::v1_21_20::PoolAliases::Direct, ::SharedTypes::v1_21_20::PoolAliases::Random>>>>
        mGroups;
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_20::PoolAliases

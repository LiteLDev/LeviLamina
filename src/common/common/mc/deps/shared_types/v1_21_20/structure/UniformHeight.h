#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_21_20/structure/VerticalAnchorValue.h"

namespace SharedTypes::v1_21_20 {

struct UniformHeight {
public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<
        ::SharedTypes::v1_21_20::VerticalAnchorValue<(::SharedTypes::v1_21_20::VerticalAnchorLocation)0>,
        ::SharedTypes::v1_21_20::VerticalAnchorValue<(::SharedTypes::v1_21_20::VerticalAnchorLocation)1>,
        ::SharedTypes::v1_21_20::VerticalAnchorValue<(::SharedTypes::v1_21_20::VerticalAnchorLocation)2>,
        ::SharedTypes::v1_21_20::VerticalAnchorValue<(::SharedTypes::v1_21_20::VerticalAnchorLocation)3>>
        mMin;
    ::std::variant<
        ::SharedTypes::v1_21_20::VerticalAnchorValue<(::SharedTypes::v1_21_20::VerticalAnchorLocation)0>,
        ::SharedTypes::v1_21_20::VerticalAnchorValue<(::SharedTypes::v1_21_20::VerticalAnchorLocation)1>,
        ::SharedTypes::v1_21_20::VerticalAnchorValue<(::SharedTypes::v1_21_20::VerticalAnchorLocation)2>,
        ::SharedTypes::v1_21_20::VerticalAnchorValue<(::SharedTypes::v1_21_20::VerticalAnchorLocation)3>>
        mMax;
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_20

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/shared_types/FloatRange.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_20::BlockDefinition {

struct RandomOffsetComponent {
public:
    // RandomOffsetComponent inner types declare
    // clang-format off
    struct RangeAndSteps;
    // clang-format on

    // RandomOffsetComponent inner types define
    struct RangeAndSteps {
    public:
        // member variables
        // NOLINTBEGIN
        ::SharedTypes::FloatRange mRange;
        uint                      mSteps;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_26_20::BlockDefinition::RandomOffsetComponent::RangeAndSteps mRangeX;
    ::SharedTypes::v1_26_20::BlockDefinition::RandomOffsetComponent::RangeAndSteps mRangeY;
    ::SharedTypes::v1_26_20::BlockDefinition::RandomOffsetComponent::RangeAndSteps mRangeZ;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::std::string_view const& NameId();

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& RangeId();

    MCNAPI static ::std::string_view const& StepsId();

    MCNAPI static ::std::string_view const& XId();

    MCNAPI static ::std::string_view const& YId();

    MCNAPI static ::std::string_view const& ZId();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_20::BlockDefinition

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/actor/BaseMoveToGoalDefinition.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_20 {

struct MoveToPOIGoalDefinition : public ::SharedTypes::BaseMoveToGoalDefinition {
public:
    // MoveToPOIGoalDefinition inner types define
    enum class POIType : int {
        InvalidPOI  = -1,
        Bed         = 0,
        MeetingArea = 1,
        Jobsite     = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_26_20::MoveToPOIGoalDefinition::POIType mPOIType;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_20

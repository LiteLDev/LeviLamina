#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_26_10/actor/WorkGoalDefinition.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_10 {

struct WorkComposterGoalDefinition : public ::SharedTypes::v1_26_10::WorkGoalDefinition {
public:
    // member variables
    // NOLINTBEGIN
    int  mMinUseBlockDelay;
    int  mMaxUseBlockDelay;
    int  mMaxItemsPerUse;
    int  mMaxBlockInteractions;
    bool mCanFillComposter;
    bool mCanEmptyComposter;
    int  mMinItemCount;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool operator==(::SharedTypes::v1_26_10::WorkComposterGoalDefinition const&) const;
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

} // namespace SharedTypes::v1_26_10

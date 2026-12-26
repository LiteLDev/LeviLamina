#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
class HashedString;
// clang-format on

struct ActorTargetFilter {
public:
    // ActorTargetFilter inner types define
    enum class ConditionType : LL_PLATVAL_CA(int, uint){
        Leaf    = 0,
        And     = 1,
        Or      = 2,
        Invalid = 3,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ActorTargetFilter::ConditionType mType;
    ::std::string                      mKey;
    ::std::vector<::HashedString>      mConditions;
    ::std::vector<::ActorTargetFilter> mChildrenConditions;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::unordered_map<::HashedString, bool (*)(::ActorTargetFilter const&, ::Actor&)>&
    ConditionPredicates();
    // NOLINTEND
};

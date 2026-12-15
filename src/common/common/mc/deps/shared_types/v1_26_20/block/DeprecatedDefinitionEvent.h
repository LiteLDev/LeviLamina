#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/DefinitionTrigger.h"
#include "mc/deps/shared_types/legacy/ExpressionNode.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::Legacy { struct EventResponseBase; }
// clang-format on

namespace SharedTypes::v1_26_20::BlockDefinition {

struct DeprecatedDefinitionEvent {
public:
    // member variables
    // NOLINTBEGIN
    float                                                                              mProbability;
    ::SharedTypes::Legacy::ExpressionNode                                              mCondition;
    int                                                                                mType;
    ::SharedTypes::Legacy::DefinitionTrigger                                           mTrigger;
    ::std::vector<::SharedTypes::v1_26_20::BlockDefinition::DeprecatedDefinitionEvent> mChildren;
    ::std::vector<::std::shared_ptr<::SharedTypes::Legacy::EventResponseBase>>         mResponses;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI DeprecatedDefinitionEvent(::SharedTypes::v1_26_20::BlockDefinition::DeprecatedDefinitionEvent const&);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~DeprecatedDefinitionEvent();

    MCNAPI ::SharedTypes::v1_26_20::BlockDefinition::DeprecatedDefinitionEvent&
    operator=(::SharedTypes::v1_26_20::BlockDefinition::DeprecatedDefinitionEvent const&);

    MCNAPI ::SharedTypes::v1_26_20::BlockDefinition::DeprecatedDefinitionEvent&
    operator=(::SharedTypes::v1_26_20::BlockDefinition::DeprecatedDefinitionEvent&&);

#if defined(LL_PLAT_A)
    MCNAPI DeprecatedDefinitionEvent(::SharedTypes::v1_26_20::BlockDefinition::DeprecatedDefinitionEvent&&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v1_26_20::BlockDefinition::DeprecatedDefinitionEvent const&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_26_20::BlockDefinition::DeprecatedDefinitionEvent&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_20::BlockDefinition

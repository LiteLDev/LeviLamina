#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/molang/ExpressionNode.h"
#include "mc/world/actor/DefinitionEventType.h"
#include "mc/world/actor/DefinitionTrigger.h"
#include "mc/world/response/EventResponseCollection.h"

// auto generated forward declare list
// clang-format off
class RenderParams;
namespace SharedTypes::v1_26_20::BlockDefinition { struct DeprecatedDefinitionEvent; }
struct DefinitionModifier;
// clang-format on

class DefinitionEvent {
public:
    // member variables
    // NOLINTBEGIN
    float                            mProbability;
    ::ExpressionNode                 mCondition;
    ::DefinitionEventType            mType;
    ::DefinitionTrigger              mTrigger;
    ::std::vector<::DefinitionEvent> mChildren;
    ::EventResponseCollection        mResponses;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) DefinitionEvent(::DefinitionEvent const&);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~DefinitionEvent();

    MCNAPI void evaluateEvent(::RenderParams& params, ::std::vector<::DefinitionModifier>& modifications) const;

    MCNAPI ::DefinitionEvent&
    fromSharedType(::SharedTypes::v1_26_20::BlockDefinition::DeprecatedDefinitionEvent const& definitionEvent);

    MCNAPI ::SharedTypes::v1_26_20::BlockDefinition::DeprecatedDefinitionEvent getSharedType() const;

#if !defined(LL_PLAT_A)
    MCNAPI ::DefinitionEvent& operator=(::DefinitionEvent const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    DefinitionEvent& operator=(DefinitionEvent const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::DefinitionEvent const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};

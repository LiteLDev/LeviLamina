#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/ActorDefinitionEventType.h"
#include "mc/world/actor/ActorDefinitionTrigger.h"
#include "mc/world/actor/ActorFilterGroup.h"
#include "mc/world/response/ActorEventResponseCollection.h"

// auto generated forward declare list
// clang-format off
class Actor;
struct ActorDefinitionModifier;
struct VariantParameterListConst;
// clang-format on

class ActorDefinitionEvent {
public:
    // member variables
    // NOLINTBEGIN
    float                                 mProbability;
    ::ActorFilterGroup                    mFilter;
    ::std::string                         mName;
    ::ActorDefinitionEventType            mType;
    ::std::vector<::std::string>          mGroups;
    ::std::vector<::std::string>          mRemoveGroups;
    ::ActorDefinitionTrigger              mTrigger;
    ::std::vector<::ActorDefinitionEvent> mChildren;
    ::ActorEventResponseCollection        mResponses;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ActorDefinitionEvent();
#endif

    MCNAPI ActorDefinitionEvent(::ActorDefinitionEvent const&);

    MCNAPI ~ActorDefinitionEvent();

    MCNAPI void _evaluateGroups(
        ::Actor&                                  entity,
        ::std::vector<::ActorDefinitionModifier>& modifications,
        ::VariantParameterListConst const&        list
    ) const;

    MCNAPI ::ActorDefinitionEvent& operator=(::ActorDefinitionEvent const&);

#if !defined(LL_PLAT_A)
    MCNAPI void setName(::std::string name);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ActorDefinitionEvent() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::ActorDefinitionEvent const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

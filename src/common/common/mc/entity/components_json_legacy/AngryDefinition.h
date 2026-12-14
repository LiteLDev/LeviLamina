#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/FloatRange.h"
#include "mc/world/actor/ActorDefinitionTrigger.h"
#include "mc/world/actor/ActorFilterGroup.h"

// auto generated forward declare list
// clang-format off
class AngryComponent;
class EntityContext;
class HashedString;
namespace JsonUtil { class EmptyClass; }
namespace JsonUtil { template <typename T0, typename T1> class JsonSchemaObjectNode; }
// clang-format on

class AngryDefinition {
public:
    // member variables
    // NOLINTBEGIN
    int                           mDuration;
    int                           mDurationDelta;
    bool                          mBroadcastAnger;
    bool                          mBroadcastOnAttack;
    bool                          mBroadcastOnBeingAttacked;
    bool                          mBroadcastAngerWhenDying;
    int                           mBroadcastRange;
    ::ActorFilterGroup            mBroadcastFilter;
    ::ActorDefinitionTrigger      mOnCalm;
    ::std::vector<::HashedString> mBroadcastTargets;
    ::ActorFilterGroup            mSubjectFilter;
    ::std::string                 mAngrySound;
    ::FloatRange                  mSoundInterval;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI AngryDefinition();
#endif

    MCNAPI void addBroadcastTargetByName(::std::string const& name);

    MCNAPI void initialize(::EntityContext& entity, ::AngryComponent& component) const;

    MCNAPI void uninitialize(::EntityContext& entity, ::AngryComponent&) const;

#if defined(LL_PLAT_A)
    MCNAPI ~AngryDefinition();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AngryDefinition() = default;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void
    buildSchema(::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::AngryDefinition>>& root);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

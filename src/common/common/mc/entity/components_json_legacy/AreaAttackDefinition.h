#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/actor/ActorDamageCause.h"
#include "mc/world/actor/ActorFilterGroup.h"

// auto generated forward declare list
// clang-format off
class AreaAttackComponent;
class EntityContext;
namespace JsonUtil { class EmptyClass; }
namespace JsonUtil { template <typename T0, typename T1> class JsonSchemaObjectNode; }
// clang-format on

class AreaAttackDefinition {
public:
    // member variables
    // NOLINTBEGIN
    float                                   mDamageRange;
    int                                     mDamagePerTick;
    ::SharedTypes::Legacy::ActorDamageCause mDamageCause;
    ::ActorFilterGroup                      mEntityFilter;
    float                                   mAttackCooldownSeconds;
    bool                                    mPlayAttackSound;
    bool                                    mUseSelfAsDamageSource;
    ::std::string                           mDeathMessageOverride;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void initialize(::EntityContext&, ::AreaAttackComponent& component) const;

    MCNAPI void setDamageCause(::std::string const& cause);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void buildSchema(
        ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::AreaAttackDefinition>>& root
    );
    // NOLINTEND
};

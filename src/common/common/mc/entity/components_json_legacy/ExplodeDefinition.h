#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/LevelEvent.h"
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"
#include "mc/util/FloatRange.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
class ExplodeComponent;
namespace JsonUtil { class EmptyClass; }
namespace JsonUtil { template <typename T0, typename T1> class JsonSchemaObjectNode; }
// clang-format on

class ExplodeDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::FloatRange                           mFuseLength;
    float                                  mExplosionPower;
    float                                  mMaxResistance;
    bool                                   mIsFuseLit;
    bool                                   mCausesFire;
    float                                  mDamageScaling;
    bool                                   mBreaksBlocks;
    bool                                   mTogglesBlocks;
    bool                                   mFireAffectedByGriefing;
    bool                                   mDestroyAffectedByGriefing;
    float                                  mKnockbackScaling;
    ::SharedTypes::Legacy::LevelEvent      mParticleType;
    ::SharedTypes::Legacy::LevelSoundEvent mSoundEffect;
    bool                                   mNegatesFallDamage;
    bool                                   mAllowUnderwater;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ExplodeDefinition();
#endif

    MCNAPI void initialize(::EntityContext& entity, ::ExplodeComponent& component) const;

    MCNAPI void setParticleDefinitionByName(::std::string const& name);

    MCNAPI void setSoundDefinitionByName(::std::string const& name);

    MCNAPI void uninitialize(::EntityContext& entity) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ExplodeDefinition() = default;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void
    buildSchema(::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::ExplodeDefinition>>& root);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};

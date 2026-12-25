#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/particlesystem/particle/components/EffectComponentBase.h"
#include "mc/client/particlesystem/particle/components/ParticleMotionComponentBase.h"
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/core/string/HashedString.h"
#include "mc/util/molang/ExpressionNode.h"
#if defined(LL_PLAT_C)
#include "mc/util/molang/IComplexExpression.h"
#endif

// auto generated forward declare list
// clang-format off
class RenderParams;
namespace Json { class Value; }
namespace ParticleSystem { class ComponentAccessParticleEmitter; }
namespace ParticleSystem { struct CommonParticle; }
namespace SharedTypes::v1_20_80 { struct ParticleEffectComponent; }
struct ConstDeserializeDataParams;
// clang-format on

namespace ParticleSystem {

class ParticleMotionCollisionComponent : public ::ParticleSystem::ParticleMotionComponentBase {
public:
    // ParticleMotionCollisionComponent inner types declare
    // clang-format off
    struct SweepResult;
    // clang-format on

    // ParticleMotionCollisionComponent inner types define
    struct SweepResult {
    public:
        // member variables
        // NOLINTBEGIN
        ::Vec3 mFrom;
        ::Vec3 mTo;
        ::Vec3 mVelocity;
        ::Vec3 mIntersectionNorm;
        bool   mHit;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ExpressionNode                                  mCollisionEnabledExpr;
    float                                             mCollisionDrag;
    float                                             mCoefficientOfRestitution;
    ::Vec3                                            mCollisionRadius;
    bool                                              mExpireOnContact;
    ::std::vector<::std::pair<float, ::HashedString>> mCollisionEvents;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void initializeFromData(::SharedTypes::v1_20_80::ParticleEffectComponent& data) /*override*/;

    virtual void upgradeToSharedTypes(::SharedTypes::v1_20_80::ParticleEffectComponent& data) /*override*/;

    virtual void parseJson(::ConstDeserializeDataParams const& deserializeDataParams) /*override*/;

    virtual void updateParticleMotion(
        ::ParticleSystem::ComponentAccessParticleEmitter& emitter,
        ::ParticleSystem::CommonParticle&                 particle,
        ::RenderParams&                                   renderParams,
        ::std::chrono::nanoseconds const&                 dt
    ) /*override*/;

    virtual int getSortOrderNumber() const /*override*/;

    virtual ~ParticleMotionCollisionComponent() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _extractEvent(::Json::Value const& event);

    MCNAPI ::ParticleSystem::ParticleMotionCollisionComponent::SweepResult _sweep(
        ::ParticleSystem::ComponentAccessParticleEmitter&                      emitter,
        ::ParticleSystem::ParticleMotionCollisionComponent::SweepResult const& previousRay,
        ::Vec3 const&                                                          collisionRadius,
        uint                                                                   iteration
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $initializeFromData(::SharedTypes::v1_20_80::ParticleEffectComponent& data);

    MCNAPI void $upgradeToSharedTypes(::SharedTypes::v1_20_80::ParticleEffectComponent& data);

    MCNAPI void $parseJson(::ConstDeserializeDataParams const& deserializeDataParams);

    MCNAPI void $updateParticleMotion(
        ::ParticleSystem::ComponentAccessParticleEmitter& emitter,
        ::ParticleSystem::CommonParticle&                 particle,
        ::RenderParams&                                   renderParams,
        ::std::chrono::nanoseconds const&                 dt
    );

    MCNAPI int $getSortOrderNumber() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace ParticleSystem

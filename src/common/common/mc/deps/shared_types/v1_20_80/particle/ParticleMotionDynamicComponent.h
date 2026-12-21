#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/ExpressionNode.h"
#include "mc/deps/shared_types/v1_20_80/particle/ParticleEffectComponent.h"

// auto generated forward declare list
// clang-format off
class HashedString;
// clang-format on

namespace SharedTypes::v1_20_80 {

struct ParticleMotionDynamicComponent : public ::SharedTypes::v1_20_80::ParticleEffectComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::array<::SharedTypes::Legacy::ExpressionNode, 3> mLinearAccelerationExpr;
    ::SharedTypes::Legacy::ExpressionNode                  mLinearDragCoefficientExpr;
    ::SharedTypes::Legacy::ExpressionNode                  mRotationAccelerationExpr;
    ::SharedTypes::Legacy::ExpressionNode                  mRotationDragCoefficientExpr;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::HashedString const& getIdentifier() const /*override*/;

    virtual ~ParticleMotionDynamicComponent() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ParticleMotionDynamicComponent(::SharedTypes::v1_20_80::ParticleMotionDynamicComponent&&);

#if !defined(LL_PLAT_S)
    MCNAPI ParticleMotionDynamicComponent(::SharedTypes::v1_20_80::ParticleMotionDynamicComponent const&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::v1_20_80::ParticleMotionDynamicComponent&
    operator=(::SharedTypes::v1_20_80::ParticleMotionDynamicComponent const&);

    MCNAPI ::SharedTypes::v1_20_80::ParticleMotionDynamicComponent&
    operator=(::SharedTypes::v1_20_80::ParticleMotionDynamicComponent&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    ParticleMotionDynamicComponent& operator=(ParticleMotionDynamicComponent const&);
    ParticleMotionDynamicComponent();
    ParticleMotionDynamicComponent(ParticleMotionDynamicComponent const&);
#endif

#if defined(LL_PLAT_C)
    ParticleMotionDynamicComponent& operator=(ParticleMotionDynamicComponent const&);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::HashedString const& NameID();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v1_20_80::ParticleMotionDynamicComponent&&);

#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::SharedTypes::v1_20_80::ParticleMotionDynamicComponent const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::HashedString const& $getIdentifier() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_20_80

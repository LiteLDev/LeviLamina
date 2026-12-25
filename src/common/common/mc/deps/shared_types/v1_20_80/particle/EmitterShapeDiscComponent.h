#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/ExpressionNode.h"
#include "mc/deps/shared_types/v1_20_80/particle/DirectionType.h"
#include "mc/deps/shared_types/v1_20_80/particle/EmitterShapeSphereComponent.h"
#include "mc/deps/shared_types/v1_20_80/particle/ParticleEffectComponent.h"
#include "mc/deps/shared_types/v1_20_80/particle/ParticleEmitterDirection.h"
#include "mc/deps/shared_types/v1_20_80/particle/ParticlePlaneNormal.h"
#include "mc/deps/shared_types/v1_20_80/particle/PlaneNormalType.h"

// auto generated forward declare list
// clang-format off
class HashedString;
#if defined(LL_PLAT_A)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

namespace SharedTypes::v1_20_80 {

struct EmitterShapeDiscComponent : public ::SharedTypes::v1_20_80::EmitterShapeSphereComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_20_80::ParticlePlaneNormal mPlaneNormal;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::HashedString const& getIdentifier() const /*override*/;

    virtual ~EmitterShapeDiscComponent() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI EmitterShapeDiscComponent(::SharedTypes::v1_20_80::EmitterShapeDiscComponent const&);

    MCNAPI ::SharedTypes::v1_20_80::EmitterShapeDiscComponent&
    operator=(::SharedTypes::v1_20_80::EmitterShapeDiscComponent const&);

    MCNAPI ::SharedTypes::v1_20_80::EmitterShapeDiscComponent&
    operator=(::SharedTypes::v1_20_80::EmitterShapeDiscComponent&&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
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
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_20_80::EmitterShapeDiscComponent const&);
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

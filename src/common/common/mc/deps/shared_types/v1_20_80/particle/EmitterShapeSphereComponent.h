#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/ExpressionNode.h"
#if !defined(LL_PLAT_A)
#include "mc/deps/shared_types/v1_20_80/particle/DirectionType.h"
#endif
#include "mc/deps/shared_types/v1_20_80/particle/ParticleEffectComponent.h"
#include "mc/deps/shared_types/v1_20_80/particle/ParticleEmitterDirection.h"

// auto generated forward declare list
// clang-format off
class HashedString;
// clang-format on

namespace SharedTypes::v1_20_80 {

struct EmitterShapeSphereComponent : public ::SharedTypes::v1_20_80::ParticleEffectComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::array<::SharedTypes::Legacy::ExpressionNode, 3>             mOffsetExpr;
    ::SharedTypes::Legacy::ExpressionNode                              mRadiusExpr;
    bool                                                               mSurfaceOnly;
    ::std::optional<::SharedTypes::v1_20_80::ParticleEmitterDirection> mDirection;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::HashedString const& getIdentifier() const /*override*/;

    virtual ~EmitterShapeSphereComponent() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI EmitterShapeSphereComponent(::SharedTypes::v1_20_80::EmitterShapeSphereComponent const&);

    MCNAPI EmitterShapeSphereComponent(::SharedTypes::v1_20_80::EmitterShapeSphereComponent&&);

    MCNAPI ::SharedTypes::v1_20_80::EmitterShapeSphereComponent&
    operator=(::SharedTypes::v1_20_80::EmitterShapeSphereComponent const&);

#if !defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::v1_20_80::EmitterShapeSphereComponent&
    operator=(::SharedTypes::v1_20_80::EmitterShapeSphereComponent&&);
#endif

    MCNAPI bool operator==(::SharedTypes::v1_20_80::EmitterShapeSphereComponent const&) const;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::HashedString const& NameID();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v1_20_80::EmitterShapeSphereComponent const&);

    MCNAPI void* $constructor(::SharedTypes::v1_20_80::EmitterShapeSphereComponent&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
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

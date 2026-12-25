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

struct EmitterShapeBoxComponent : public ::SharedTypes::v1_20_80::ParticleEffectComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::array<::SharedTypes::Legacy::ExpressionNode, 3>             mOffsetExpr;
    ::std::array<::SharedTypes::Legacy::ExpressionNode, 3>             mHalfDimensions;
    bool                                                               mSurfaceOnly;
    ::std::optional<::SharedTypes::v1_20_80::ParticleEmitterDirection> mDirection;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::HashedString const& getIdentifier() const /*override*/;

    virtual ~EmitterShapeBoxComponent() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI EmitterShapeBoxComponent(::SharedTypes::v1_20_80::EmitterShapeBoxComponent&&);

#if !defined(LL_PLAT_S)
    MCNAPI bool operator==(::SharedTypes::v1_20_80::EmitterShapeBoxComponent const&) const;

    MCNAPI EmitterShapeBoxComponent(::SharedTypes::v1_20_80::EmitterShapeBoxComponent const&);

    MCNAPI ::SharedTypes::v1_20_80::EmitterShapeBoxComponent&
    operator=(::SharedTypes::v1_20_80::EmitterShapeBoxComponent const&);
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::SharedTypes::v1_20_80::EmitterShapeBoxComponent&
    operator=(::SharedTypes::v1_20_80::EmitterShapeBoxComponent&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    EmitterShapeBoxComponent& operator=(EmitterShapeBoxComponent const&);
    EmitterShapeBoxComponent();
    EmitterShapeBoxComponent(EmitterShapeBoxComponent const&);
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
    MCNAPI void* $constructor(::SharedTypes::v1_20_80::EmitterShapeBoxComponent&&);

#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::SharedTypes::v1_20_80::EmitterShapeBoxComponent const&);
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

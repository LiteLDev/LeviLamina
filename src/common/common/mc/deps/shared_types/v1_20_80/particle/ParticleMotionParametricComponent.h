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

struct ParticleMotionParametricComponent : public ::SharedTypes::v1_20_80::ParticleEffectComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::std::array<::SharedTypes::Legacy::ExpressionNode, 3>> mRelativePositionExpr;
    ::std::optional<::std::array<::SharedTypes::Legacy::ExpressionNode, 3>> mDirectionExpr;
    ::std::optional<::SharedTypes::Legacy::ExpressionNode>                  mRotationExpr;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::HashedString const& getIdentifier() const /*override*/;

    virtual ~ParticleMotionParametricComponent() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::SharedTypes::v1_20_80::ParticleMotionParametricComponent const&) const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ParticleMotionParametricComponent(::SharedTypes::v1_20_80::ParticleMotionParametricComponent&&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ParticleMotionParametricComponent(::SharedTypes::v1_20_80::ParticleMotionParametricComponent const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ParticleMotionParametricComponent& operator=(ParticleMotionParametricComponent const&);
    ParticleMotionParametricComponent();
    ParticleMotionParametricComponent(ParticleMotionParametricComponent const&);
#endif

#if defined(LL_PLAT_A)
    ParticleMotionParametricComponent& operator=(ParticleMotionParametricComponent const&);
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
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::SharedTypes::v1_20_80::ParticleMotionParametricComponent&&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_20_80::ParticleMotionParametricComponent const&);
#endif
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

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

struct EmitterLifetimeLoopingComponent : public ::SharedTypes::v1_20_80::ParticleEffectComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::Legacy::ExpressionNode mActivationTimeExpr;
    ::SharedTypes::Legacy::ExpressionNode mSleepTimeExpr;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::HashedString const& getIdentifier() const /*override*/;

#if !defined(LL_PLAT_C)
    virtual ~EmitterLifetimeLoopingComponent() /*override*/ = default;
#endif

#if defined(LL_PLAT_C)
    virtual ~EmitterLifetimeLoopingComponent() /*override*/;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::v1_20_80::EmitterLifetimeLoopingComponent&
    operator=(::SharedTypes::v1_20_80::EmitterLifetimeLoopingComponent&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    EmitterLifetimeLoopingComponent& operator=(EmitterLifetimeLoopingComponent const&);
    EmitterLifetimeLoopingComponent();
    EmitterLifetimeLoopingComponent(EmitterLifetimeLoopingComponent const&);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::HashedString const& NameID();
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

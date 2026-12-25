#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/attribute/AttributeBuff.h"
#include "mc/world/attribute/AttributeBuffType.h"

// auto generated forward declare list
// clang-format off
class ActorDamageSource;
struct HurtEffectsSettings;
// clang-format on

class InstantaneousAttributeBuff : public ::AttributeBuff {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~InstantaneousAttributeBuff() /*override*/;

    virtual bool isInstantaneous() const /*override*/;

    virtual bool isSerializable() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI InstantaneousAttributeBuff(
        float                                         amount,
        ::ActorDamageSource const&                    source,
        ::std::optional<::HurtEffectsSettings> const& hurtEffectsSettings
    );

    MCNAPI InstantaneousAttributeBuff(float amount, ::AttributeBuffType type);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    InstantaneousAttributeBuff(
        float                                         amount,
        ::ActorDamageSource const&                    source,
        ::std::optional<::HurtEffectsSettings> const& hurtEffectsSettings
    );

    InstantaneousAttributeBuff(float amount, ::AttributeBuffType type);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    InstantaneousAttributeBuff();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        float                                         amount,
        ::ActorDamageSource const&                    source,
        ::std::optional<::HurtEffectsSettings> const& hurtEffectsSettings
    );

    MCNAPI void* $constructor(float amount, ::AttributeBuffType type);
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
    MCNAPI bool $isInstantaneous() const;

    MCNAPI bool $isSerializable() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) static void** $vftable();
    // NOLINTEND
};

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/FloatRange.h"
#if !defined(LL_PLAT_A)
#include "mc/world/actor/AttributeDescription.h"
#include "mc/world/actor/Description.h"
#endif
#include "mc/world/effect/EffectDuration.h"

// auto generated forward declare list
// clang-format off
struct DeserializeDataParams;
// clang-format on

#if !defined(LL_PLAT_A)
struct AttackDescription : public ::AttributeDescription
#else
struct AttackDescription
#endif
{
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::FloatRange mDamage;
#endif
#if defined(LL_PLAT_A)
    alignas(8)::FloatRange mDamage;
#endif
    ::std::string    mEffectName;
    ::EffectDuration mEffectDuration;
    int              mEffectAmplifier;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual char const* getJsonName() const /*override*/;

    virtual void deserializeData(::DeserializeDataParams deserializeDataParams) /*override*/;

    virtual ~AttackDescription() /*override*/ = default;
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
    MCNAPI char const* $getJsonName() const;

    MCNAPI void $deserializeData(::DeserializeDataParams deserializeDataParams);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

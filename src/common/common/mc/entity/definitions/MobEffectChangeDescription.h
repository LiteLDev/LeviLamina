#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/world/actor/AttributeDescription.h"
#include "mc/world/actor/Description.h"
#endif
#include "mc/world/effect/MobEffectInstance.h"

// auto generated forward declare list
// clang-format off
struct DeserializeDataParams;
// clang-format on

#if !defined(LL_PLAT_A)
struct MobEffectChangeDescription : public ::AttributeDescription
#else
struct MobEffectChangeDescription
#endif
{
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::MobEffectInstance> mAddEffects;
    ::std::vector<::std::string>       mRemoveEffects;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual char const* getJsonName() const /*override*/;

    virtual void deserializeData(::DeserializeDataParams deserializeDataParams) /*override*/;

    virtual ~MobEffectChangeDescription() /*override*/ = default;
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

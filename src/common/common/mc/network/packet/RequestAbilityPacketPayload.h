#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/player/AbilitiesIndex.h"

struct RequestAbilityPacketPayload {
public:
    // RequestAbilityPacketPayload inner types define
    enum class Type : uchar {
        Unset = 0,
        Bool  = 1,
        Float = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::AbilitiesIndex                    mAbility;
    ::RequestAbilityPacketPayload::Type mValueType;
    ::std::variant<bool, float>         mValue;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI RequestAbilityPacketPayload(::AbilitiesIndex ability, bool value);

    MCNAPI bool tryGetBool(bool& outValue) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RequestAbilityPacketPayload() = default;

#if !defined(LL_PLAT_A)
    RequestAbilityPacketPayload(::AbilitiesIndex ability, bool value);
#endif

    RequestAbilityPacketPayload(::AbilitiesIndex, float);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::AbilitiesIndex ability, bool value);
#endif
    // NOLINTEND
};

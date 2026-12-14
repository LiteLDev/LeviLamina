#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/vanilla_components/MovementAbilities.h"
#endif

struct MovementAbilitiesComponent {
public:
    // MovementAbilitiesComponent inner types define
    using Bitset = ::std::bitset<8>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::bitset<8>       mOverrides;
    ::std::bitset<8>       mFlagValues;
    ::std::array<float, 2> mFloatValues;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool getBool(::MovementAbilities ability) const;

    MCNAPI float getFloat(::MovementAbilities ability) const;

    MCNAPI void setBool(::MovementAbilities ability, bool value);

    MCNAPI void setFloat(::MovementAbilities ability, float value);
#endif
    // NOLINTEND
};

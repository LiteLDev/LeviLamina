#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class Player;
#endif
// clang-format on

class PlayerListener {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ~PlayerListener() = default;

    virtual void onWillChangeDimension(::Player& player);

    virtual void onDimensionChanged(::Player& player);

    virtual void onPlayerDestruction(::Player& player);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    PlayerListener() = default;
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $onWillChangeDimension(::Player& player);

    MCNAPI void $onDimensionChanged(::Player& player);

    MCNAPI void $onPlayerDestruction(::Player& player);
#endif
    // NOLINTEND
};

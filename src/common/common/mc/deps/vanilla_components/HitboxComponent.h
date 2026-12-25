#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct Hitbox;
// clang-format on

class HitboxComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::Hitbox> mHitboxes;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ~HitboxComponent();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    HitboxComponent() = default;

    HitboxComponent(::HitboxComponent const&) = default;

    HitboxComponent(::HitboxComponent&&) = default;

    ::HitboxComponent& operator=(::HitboxComponent const&) = default;

    ::HitboxComponent& operator=(::HitboxComponent&&) = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

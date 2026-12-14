#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Actor;
#endif
class DanceComponentListener;
#if defined(LL_PLAT_A)
class Vec3;
#endif
// clang-format on

class DanceComponent : public ::ll::IndirectReturn<DanceComponent> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::DanceComponentListener> mListener;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI DanceComponent();

    MCNAPI bool inListenDistance(::Vec3 const& pos) const;

    MCNAPI void initFromDefinition(::Actor& actor);

    MCNAPI void initFromDefinition(::Actor& actor, float const distance);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DanceComponent() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};

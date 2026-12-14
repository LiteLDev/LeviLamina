#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
// clang-format on

class EntityWaypointVisibilityRules : public ::ll::IndirectReturn<EntityWaypointVisibilityRules> {
public:
    // EntityWaypointVisibilityRules inner types define
    enum class Flag : uchar {
        Sneaking  = 1,
        Invisible = 2,
        Dead      = 4,
    };

public:
    // member variables
    // NOLINTBEGIN
    uchar mFlags;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool operator()(::Actor const& actor) const;

#if defined(LL_PLAT_A)
    MCNAPI void set(::EntityWaypointVisibilityRules::Flag f, bool value);

    MCNAPI bool test(::EntityWaypointVisibilityRules::Flag f) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EntityWaypointVisibilityRules() = default;

    explicit EntityWaypointVisibilityRules(uchar);
    // NOLINTEND
};

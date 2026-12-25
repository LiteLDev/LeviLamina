#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct MovementAttributeEntry;
#if defined(LL_PLAT_A)
struct MovementAttributesComponent;
#endif
// clang-format on

struct SlimMovementAttributeEntry {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<4, 4> mMovementAttribute;
#endif
#if defined(LL_PLAT_A)
    ::std::optional<float> MovementAttributesComponent::* mMovementAttribute;
#endif
    uint mAttributeID;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit SlimMovementAttributeEntry(::MovementAttributeEntry const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SlimMovementAttributeEntry();
    // NOLINTEND
};

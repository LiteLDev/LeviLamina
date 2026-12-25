#pragma once

#include "mc/_HeaderOutputPredefine.h"

class RelativeFloat : public ::ll::IndirectReturn<RelativeFloat> {
public:
    // member variables
    // NOLINTBEGIN
    float mOffset;
    bool  mRelative;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCAPI RelativeFloat();

    MCNAPI RelativeFloat(float offset, bool relative);

    MCNAPI float getValue(float base) const;

    MCNAPI bool isRelative() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RelativeFloat() = default;

    RelativeFloat(float offset, bool relative) : mOffset(offset), mRelative(relative) {}
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCAPI void* $constructor();

    MCNAPI void* $constructor(float offset, bool relative);
#endif
    // NOLINTEND
};
#if !defined(LL_PLAT_A)

// clang-format off
template <>
MCAPI ::ll::type_id_ref Bedrock::typeid_storage_impl<class CommandRegistry, ::RelativeFloat>();
// clang-format on
#endif

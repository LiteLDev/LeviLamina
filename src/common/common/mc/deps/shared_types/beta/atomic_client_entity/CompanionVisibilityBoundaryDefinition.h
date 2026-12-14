#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace SharedTypes::Beta::AtomicClientEntity {

struct CompanionVisibilityBoundaryDefinition {
public:
    // member variables
    // NOLINTBEGIN
    float mMargin;
    float mLookaheadPerSpeed;
    float mLookaheadMax;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& LOOKAHEAD_MAX();

    MCNAPI static ::std::string_view const& LOOKAHEAD_PER_SPEED();

    MCNAPI static ::std::string_view const& MARGIN();

    MCNAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::Beta::AtomicClientEntity

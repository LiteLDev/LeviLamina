#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ReviewModel;
struct RatingData;
// clang-format on

namespace OreUI {

struct RatingDataBindings {
public:
    // member variables
    // NOLINTBEGIN
    float         averageRating;
    int           totalRatingsCount;
    ::std::string displayRatingCount;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit RatingDataBindings(::RatingData const& ratingData);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RatingDataBindings() = default;

    explicit RatingDataBindings(::ReviewModel const&);

#if defined(LL_PLAT_C)
    explicit RatingDataBindings(::RatingData const& ratingData);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::RatingData const& ratingData);
#endif
    // NOLINTEND
};

} // namespace OreUI

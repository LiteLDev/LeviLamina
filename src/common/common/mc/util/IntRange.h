#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class IRandom;
#endif
namespace Json { class Value; }
namespace SharedTypes { struct IntRange; }
// clang-format on

struct IntRange {
public:
    // member variables
    // NOLINTBEGIN
    int rangeMin;
    int rangeMax;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI int getValue(::IRandom& random) const;

    MCNAPI int getValueInclusive(::IRandom& random) const;

    MCNAPI bool isInRangeInclusive(int value) const;
#endif

    MCNAPI bool parseJson(::Json::Value node, int minDefault, int maxDefault);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    IntRange() = default;

    explicit IntRange(int);

    IntRange(int, int);

    explicit IntRange(::SharedTypes::IntRange const&);
    // NOLINTEND
};

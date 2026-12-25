#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Random;
#endif
namespace Json { class Value; }
// clang-format on

struct FloatRange {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk908776;
    ::ll::UntypedStorage<4, 4> mUnk87100d;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI float getValue(::Random& random) const;
#endif

    MCNAPI bool parseJson(::Json::Value const& node, float minDefault, float maxDefault);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FloatRange() = default;

    explicit FloatRange(float);

    FloatRange(float, float);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FloatRange& operator=(FloatRange const&);
    // NOLINTEND
};

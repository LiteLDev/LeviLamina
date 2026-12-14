#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Random;
namespace Json { class Value; }
#endif
// clang-format on

class RandomValueBounds : public ::ll::IndirectReturn<RandomValueBounds> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnke97c2a;
    ::ll::UntypedStorage<4, 4> mUnkcc9987;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void deserialize(::Json::Value const& object);

    MCNAPI float getFloat(::Random& random) const;

    MCNAPI int getInt(::Random& random) const;

    MCNAPI float getMax() const;

    MCNAPI float getMin() const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RandomValueBounds& operator=(RandomValueBounds const&);
    RandomValueBounds();
#endif
    // NOLINTEND
};

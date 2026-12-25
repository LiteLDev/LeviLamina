#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace br::worldgen { class WorldGenContext; }
// clang-format on

namespace br::worldgen {

class VerticalAnchor {
public:
    // VerticalAnchor inner types define
    using AnchorHandler = int (*)(::br::worldgen::WorldGenContext const&, int);

public:
    // member variables
    // NOLINTBEGIN
    int mValue;
    int (*mHandler)(::br::worldgen::WorldGenContext const&, int);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI int resolveY(::br::worldgen::WorldGenContext const& heightAccessor) const;
#endif

    MCNAPI ::std::string toString() const;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::br::worldgen::VerticalAnchor absolute(int value);
#endif
    // NOLINTEND
};

} // namespace br::worldgen

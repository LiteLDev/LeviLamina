#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/levelgen/structure/BoundingBox.h"

namespace br::worldgen {

struct JigsawSpace {
public:
    // member variables
    // NOLINTBEGIN
    ::BoundingBox                mMySpace;
    ::std::vector<::BoundingBox> mChildrensSpace;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~JigsawSpace();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void addChild(::BoundingBox box);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace br::worldgen

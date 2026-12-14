#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Poi {

struct BlockRelPos {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkafd8ea;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::glm::ivec3 pos() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BlockRelPos() = default;

    explicit BlockRelPos(uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockRelPos& operator=(BlockRelPos const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::Poi::BlockRelPos from(::std::array<short, 3> pos);
#endif
    // NOLINTEND
};

} // namespace Poi

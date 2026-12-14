#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
namespace Poi { struct Chunk; }
// clang-format on

namespace Poi {

struct Region {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)>                   mUnk2ff38e;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk8026d9;
    ::ll::UntypedStorage<8, 8>                                       mUnk204acb;
    ::ll::UntypedStorage<4, 24>                                      mUnk39fe3f;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Poi::Chunk* get(::BlockPos pos) const;

    MCNAPI ::Poi::Chunk& getOrCreate(::BlockPos pos);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Region& operator=(Region const&);
    Region();
#endif
    // NOLINTEND
};

} // namespace Poi

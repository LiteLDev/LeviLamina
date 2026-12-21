#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class ChunkPos;
namespace br::worldgen { class StructureCache; }
namespace br::worldgen { struct JigsawJunction; }
namespace br::worldgen { struct Rigid; }
// clang-format on

namespace br::worldgen {

class Beardifier {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::br::worldgen::Rigid>          mPieces;
    ::std::vector<::br::worldgen::JigsawJunction> mJunctions;
    int                                           mMinAffectedY;
    int                                           mMaxAffectedY;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI Beardifier();
#endif

    MCNAPI double compute(::BlockPos pos) const;

#if defined(LL_PLAT_A)
    MCNAPI bool empty() const;

    MCNAPI int maxAffectedY() const;

    MCNAPI int minAffectedY() const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ::br::worldgen::Beardifier& operator=(::br::worldgen::Beardifier&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Beardifier() = default;
#endif

    Beardifier(::std::vector<::br::worldgen::Rigid>&&, ::std::vector<::br::worldgen::JigsawJunction>&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Beardifier& operator=(Beardifier const&);
    Beardifier(Beardifier const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::br::worldgen::Beardifier
    forStructuresInChunk(::br::worldgen::StructureCache const& structureCache, ::ChunkPos pos);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};

} // namespace br::worldgen

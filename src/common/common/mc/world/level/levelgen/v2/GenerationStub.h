#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/levelgen/structure/BoundingBox.h"

// auto generated forward declare list
// clang-format off
namespace br::worldgen { class PoolElementStructureSection; }
namespace br::worldgen { struct GenerationContext; }
// clang-format on

namespace br::worldgen {

class GenerationStub {
public:
    // GenerationStub inner types declare
    // clang-format off
    struct BuildResult;
    // clang-format on

    // GenerationStub inner types define
    using PiecePlacer = ::std::function<
        ::br::worldgen::GenerationStub::BuildResult(::br::worldgen::GenerationContext&, ::BlockPos const&)>;

    struct BuildResult {
    public:
        // member variables
        // NOLINTBEGIN
        ::BoundingBox                                                                 mBox;
        ::std::vector<::std::unique_ptr<::br::worldgen::PoolElementStructureSection>> mSections;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~BuildResult();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::BlockPos mPos;
    ::std::function<::br::worldgen::GenerationStub::BuildResult(::br::worldgen::GenerationContext&, ::BlockPos const&)>
        mPlacer;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::br::worldgen::GenerationStub::BuildResult build(::br::worldgen::GenerationContext& context);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    GenerationStub(
        ::BlockPos,
        ::std::function<
            ::br::worldgen::GenerationStub::BuildResult(::br::worldgen::GenerationContext&, ::BlockPos const&)>&&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GenerationStub();
    // NOLINTEND
};

} // namespace br::worldgen

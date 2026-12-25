#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/block/tessellation_pipeline/helper/client_block_pipeline/ITintResolver.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/BlockSource.h"
#include "mc/world/level/block/TintMethod.h"

// auto generated forward declare list
// clang-format off
class BiomeTintCache;
class Block;
class ChunkViewSource;
namespace mce { class Color; }
// clang-format on

namespace ClientBlockPipeline {

class PositionDependentTintResolver : public ::ClientBlockPipeline::ITintResolver {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockSource    mSource;
    ::BlockPos const mMinPos;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::mce::Color _get(
        ::Block const&    block,
        ::BlockPos const& blockPos,
        ::TintMethod      tintMethod,
        ::BiomeTintCache* biomeTintCache
    ) /*override*/;

    virtual ~PositionDependentTintResolver() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PositionDependentTintResolver(::ChunkViewSource&, ::BlockPos);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PositionDependentTintResolver();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI)::mce::Color $_get(
        ::Block const&    block,
        ::BlockPos const& blockPos,
        ::TintMethod      tintMethod,
        ::BiomeTintCache* biomeTintCache
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace ClientBlockPipeline

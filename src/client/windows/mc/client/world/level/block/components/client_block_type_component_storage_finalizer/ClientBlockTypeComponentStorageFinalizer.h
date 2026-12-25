#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace ClientBlockTypeComponentStorageFinalizer { struct FinalizeBlock; }
// clang-format on

namespace ClientBlockTypeComponentStorageFinalizer {

// functions
// NOLINTBEGIN
MCNAPI void
_finalizeBlockDestructionParticlesComponent(::ClientBlockTypeComponentStorageFinalizer::FinalizeBlock const& block);

MCNAPI void _finalizeBlockSoundComponent(::ClientBlockTypeComponentStorageFinalizer::FinalizeBlock const& block);

MCNAPI void
_finalizeEmbeddedVisualComponentForRendering(::ClientBlockTypeComponentStorageFinalizer::FinalizeBlock const& block);

MCNAPI void
_finalizeGeometryComponentForRendering(::ClientBlockTypeComponentStorageFinalizer::FinalizeBlock const& block);

MCNAPI void
_finalizeItemVisualComponentForRendering(::ClientBlockTypeComponentStorageFinalizer::FinalizeBlock const& block);

MCNAPI void
_finalizeMaterialInstanceComponentForRendering(::ClientBlockTypeComponentStorageFinalizer::FinalizeBlock const& block);

MCNAPI void finalizeComponentDataForRendering(::ClientBlockTypeComponentStorageFinalizer::FinalizeBlock const& block);
// NOLINTEND

} // namespace ClientBlockTypeComponentStorageFinalizer

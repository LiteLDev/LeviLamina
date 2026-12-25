#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/function_ref.h"

// auto generated forward declare list
// clang-format off
class Biome;
class BlockPos;
class BlockSource;
class DimensionHeightRange;
namespace Editor::ScriptModule { class ScriptRelativeVolumeListBlockVolume; }
namespace ScriptModuleMinecraft { class ScriptBlockVolumeBase; }
namespace Scripting { struct EngineError; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
// clang-format on

namespace ScriptModuleMinecraft::ScriptBiomeFillUtilsInternal {

// functions
// NOLINTBEGIN
MCNAPI ::nonstd::expected<void, ::Scripting::EngineError> _forEachPosition2d(
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptBlockVolumeBase> const& scriptVolume,
    ::DimensionHeightRange                                                                      heightRange,
    ::brstd::function_ref<bool(::BlockPos const&)>                                              callback
);

MCNAPI ::nonstd::expected<void, ::Scripting::EngineError> _forEachPosition3d(
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptBlockVolumeBase> const& scriptVolume,
    ::DimensionHeightRange                                                                      heightRange,
    bool                                                                                        includeContained,
    bool                                                                                        includeAbove,
    bool                                                                                        includeBelow,
    ::brstd::function_ref<bool(::BlockPos const&)>                                              callback
);

MCNAPI void fill2dSubChunks(
    ::BlockSource&                region,
    ::DimensionHeightRange const& heightRange,
    ::std::variant<
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptBlockVolumeBase>,
        ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptRelativeVolumeListBlockVolume>> const&
                                                volume,
    ::Biome const&                              biome,
    ::brstd::function_ref<bool(::Biome const&)> perBlockCallback
);

MCNAPI void fill3dSubChunks(
    ::BlockSource&                region,
    ::DimensionHeightRange const& heightRange,
    ::std::variant<
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptBlockVolumeBase>,
        ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptRelativeVolumeListBlockVolume>> const&
                                                volume,
    ::Biome const&                              biome,
    bool                                        includeContainedPositions,
    bool                                        includePositionsAbove,
    bool                                        includePositionsBelow,
    ::brstd::function_ref<bool(::Biome const&)> perBlockCallback
);
// NOLINTEND

} // namespace ScriptModuleMinecraft::ScriptBiomeFillUtilsInternal

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/services/native_brush/BrushPaintCompletionState.h"

// auto generated forward declare list
// clang-format off
class Player;
namespace Editor::Services { class BrushShapeManagerServiceProvider; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { template <typename T0, typename... T1> class Closure; }
namespace Scripting { template <typename T0> class Result_deprecated; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptBrushShapeManagerService {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>   mUnk889777;
    ::ll::UntypedStorage<8, 8>   mUnk6f1684;
    ::ll::UntypedStorage<8, 24>  mUnk5e0f24;
    ::ll::UntypedStorage<8, 40>  mUnk33117d;
    ::ll::UntypedStorage<8, 112> mUnke14845;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptBrushShapeManagerService(
        ::Editor::Services::BrushShapeManagerServiceProvider& serviceProvider,
        ::Player&                                             player,
        ::Scripting::WeakLifetimeScope&                       scope
    );

    MCNAPI void _onBrushPaintCompletion(::Editor::Brush::BrushPaintCompletionState state);

    MCNAPI ::Scripting::Result_deprecated<void>
    beginPainting(::Scripting::Closure<void(::Editor::Brush::BrushPaintCompletionState)> const& closureEvent);

    MCNAPI void setBlockFacePlacementBasedOnCamera(bool const enable);

    MCNAPI void setBrushShapeVisible(bool const visible);

    MCNAPI void setElevationBrushRadius(int const elevationBrushRadius);

    MCNAPI void setElevationFalloff(int const elevationFalloff);

    MCNAPI void setElevationSampleLayers(int const elevationSampleLayers);

    MCNAPI void setFlattenSmoothing(int const flattenSmoothing);

    MCNAPI void setFloorBlockOverride(bool const floorBlockOverride);

    MCNAPI void setInverseEraseMode(bool const inverseEraseMode);

    MCNAPI void setTerrainStrength(int const terrainStrength);

    MCNAPI ::Scripting::Result_deprecated<void>
    singlePaint(::Scripting::Closure<void(::Editor::Brush::BrushPaintCompletionState)> const& closureEvent);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptBrushShapeManagerService& operator=(ScriptBrushShapeManagerService const&);
    ScriptBrushShapeManagerService();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Editor::Services::BrushShapeManagerServiceProvider& serviceProvider,
        ::Player&                                             player,
        ::Scripting::WeakLifetimeScope&                       scope
    );
    // NOLINTEND
};

} // namespace Editor::ScriptModule

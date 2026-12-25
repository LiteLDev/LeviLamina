#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/external/render_dragon/rendering/LightingModels.h"
#include "mc/options/GraphicsMode.h"
#include "mc/options/IAdvancedGraphicsHardwareOptions.h"
#endif

#if defined(LL_PLAT_S)
class IAdvancedGraphicsOptions
#else
class IAdvancedGraphicsOptions : public ::IAdvancedGraphicsHardwareOptions
#endif
{
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual void unregisterResourcePackListener() = 0;

    virtual bool areRayTracingResourcesAvailable() const = 0;

    virtual bool isDeferredLightingModelAvailable() const = 0;

    virtual bool isRayTracingAvailable() const = 0;

    virtual bool areDeferredShadingAndResourcesAvailable() const = 0;

    virtual bool isVibrantVisualsAllowed() const = 0;

    virtual void setForceDisableVibrantVisuals(bool value) = 0;

    virtual bool isPlatformDeferredPerformanceCompatible() const = 0;

    virtual bool canSwitchGraphicsModeInGame() const = 0;

    virtual bool requiresPBRResources() const = 0;

    virtual ::dragon::rendering::LightingModels getLightingModel() const = 0;
#endif

#if defined(LL_PLAT_C)
    virtual void setLightingModel(::dragon::rendering::LightingModels model) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual void setLightingModel(::dragon::rendering::LightingModels const model) = 0;
#endif

#if !defined(LL_PLAT_S)
    virtual void setCanSwitchGraphicsModeInGame(bool canRuntimeSwitch) = 0;

    virtual ::GraphicsMode getDefaultGraphicsMode() const = 0;

    virtual ::dragon::rendering::LightingModels toggleLightingModel() = 0;

    virtual ::GraphicsMode getPrevVanillaGraphicsMode() const = 0;
#endif

#if defined(LL_PLAT_C)
    virtual void setGraphicsMode(::GraphicsMode graphicsMode) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual void setGraphicsMode(::GraphicsMode const graphicsMode) = 0;
#endif

#if !defined(LL_PLAT_S)
    virtual bool isPrevAdvancedGraphicsMode() const = 0;
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& RAY_TRACING_TAG();
#endif

#if defined(LL_PLAT_C)
    MCNAPI static ::std::string_view const& PBR_TAG();
#endif
    // NOLINTEND
};

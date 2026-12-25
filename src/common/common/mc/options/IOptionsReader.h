#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/deviceinfo/DeviceMemoryTier.h"
#include "mc/options/GraphicsMode.h"
#include "mc/options/UIProfile.h"
#include "mc/options/option_types/OptionID.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class Option;
#endif
// clang-format on

class IOptionsReader {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ~IOptionsReader() = default;

    virtual ::gsl::not_null<::Option const*> get(::OptionID optionId) const = 0;

    virtual bool getDevRenderBoundingBoxes() const = 0;

    virtual bool getDevRenderPaths() const = 0;

    virtual bool getDevRenderMobInfoState() const = 0;

    virtual bool getDevRenderSchedulerInfo() const = 0;

    virtual bool getDevRenderGoalState() const = 0;

    virtual bool getDevDeepDarkDebugRender() const = 0;

    virtual ushort getDevGameEventRetentionTicks() const = 0;

    virtual ::std::optional<::DeviceMemoryTier> getScriptingMemoryTierOverride() const = 0;

    virtual ::std::optional<int> getDebugTextFilteringDelayMilliSeconds() const = 0;

    virtual bool getFilterProfanity() const = 0;

    virtual int getMaxViewDistanceChunks() const = 0;

    virtual ::GraphicsMode getGraphicsMode() const = 0;

    virtual ::UIProfile getUIProfile() const = 0;
#endif
    // NOLINTEND
};

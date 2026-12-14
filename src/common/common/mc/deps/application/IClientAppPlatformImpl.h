#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/deps/core/platform/UIScalingRules.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/options/UIProfile.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class AppPlatform;
class BatteryMonitorInterface;
class IPlatformScreenshots;
class SuspendHandler;
class ThermalMonitorInterface;
namespace Bedrock::Threading { template <typename T0> class Async; }
namespace Core { class DiskAccessTracker; }
struct IntegrityTokenResult;
#endif
// clang-format on

class IClientAppPlatformImpl {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ::Bedrock::NonOwnerPointer<::SuspendHandler>
    getSuspendHandler(bool updateCachedValue, ::AppPlatform& appPlatform) = 0;

    virtual ::BatteryMonitorInterface const& getBatteryMonitorInterface() const = 0;

    virtual ::ThermalMonitorInterface const& getThermalMonitorInterface() const = 0;

    virtual ::IPlatformScreenshots& getPlatformScreenshots() = 0;

    virtual bool isRealmsEnabled() const = 0;

    virtual void setDiskAccessEventing(::Core::DiskAccessTracker& diskAccessTracker) = 0;

    virtual ::Bedrock::Threading::Async<::IntegrityTokenResult> requestIntegrityToken(::std::string const&) = 0;

    virtual bool mouseInputHandledByImGui() = 0;

    virtual bool keyboardInputHandledByImGui() = 0;

    virtual void updateImGuiMousePosition(float x, float y) = 0;

    virtual void updateImGuiMouseButton(uchar button, bool isDown) = 0;

    virtual void updateImGuiMouseScrollBar(float value) = 0;

    virtual void imGuiAddInputChar(ushort c) = 0;

    virtual bool updateImGuiKeyboard(uchar param, bool isDown) = 0;

    virtual ::UIProfile getDefaultUIProfile(::UIScalingRules uiScalingRules) const = 0;
#endif
    // NOLINTEND
};

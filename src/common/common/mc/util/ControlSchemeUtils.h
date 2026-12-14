#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/camera/controlscheme/Scheme.h"

// auto generated forward declare list
// clang-format off
class BaseGameVersion;
class EntityContext;
#if defined(LL_PLAT_A)
class PacketSender;
#endif
class Player;
#if defined(LL_PLAT_A)
class UserEntityIdentifierComponent;
#endif
namespace SharedTypes::v1_26_50 { struct CameraPreset; }
struct ControlSchemeComponent;
struct ServerCameraAllowedControlSchemesComponent;
struct ServerCameraDefaultControlSchemesComponent;
// clang-format on

namespace ControlSchemeUtils {

// functions
// NOLINTBEGIN
MCNAPI bool clearControlScheme(
    ::Player&                                           player,
    ::ServerCameraDefaultControlSchemesComponent const* defaultSchemesComponent,
    ::std::string const&                                preset
);

#if !defined(LL_PLAT_A)
MCNAPI ::std::vector<::ControlScheme::Scheme> const getAllowedSchemesForCamera(::std::string_view cameraName);
#endif

MCNAPI ::std::string getControlSchemeName(::ControlScheme::Scheme scheme);

#if !defined(LL_PLAT_A)
MCNAPI ::ControlScheme::Scheme getDefaultControlScheme(
    ::std::string_view                                          cameraName,
    ::std::vector<::SharedTypes::v1_26_50::CameraPreset> const& presets,
    ::std::vector<::ControlScheme::Scheme> const&               allowedControlSchemes
);

MCNAPI ::std::string_view getRootInheritedCamera(
    ::std::string_view                                          cameraName,
    ::std::vector<::SharedTypes::v1_26_50::CameraPreset> const& presets
);

MCNAPI bool isSchemeAllowedByCamera(::std::string_view cameraName, ::ControlScheme::Scheme scheme);
#endif

MCNAPI void populateControlSchemeServerComponents(
    ::ServerCameraAllowedControlSchemesComponent&               allowedSchemesComponent,
    ::ServerCameraDefaultControlSchemesComponent&               defaultSchemesComponent,
    ::std::string_view                                          presetName,
    ::std::vector<::SharedTypes::v1_26_50::CameraPreset> const& cameraPresets
);

MCNAPI ::ControlScheme::Scheme resolveControlSchemeOnCameraSetCommand(
    ::EntityContext const&          levelEntity,
    ::std::string const&            cameraPresetName,
    ::ControlSchemeComponent const& schemeComponent,
    ::Player&                       player
);

MCNAPI void setBaseGameVersion(::BaseGameVersion const& version);

#if !defined(LL_PLAT_A)
MCNAPI bool setControlScheme(
    ::Player&                                           player,
    ::ControlScheme::Scheme                             mControlScheme,
    ::ServerCameraAllowedControlSchemesComponent const* allowedSchemesComponent,
    ::std::string const&                                preset
);
#endif

#if defined(LL_PLAT_A)
MCNAPI bool setControlScheme(
    ::Player&                                           player,
    ::ControlScheme::Scheme const                       mControlScheme,
    ::ServerCameraAllowedControlSchemesComponent const* allowedSchemesComponent,
    ::std::string const&                                preset
);

MCNAPI bool isUnlockedRelativeStrafe(::gsl::not_null<::ControlSchemeComponent*> component);

MCNAPI void sendControlSchemeToClient(
    ::ControlScheme::Scheme const          scheme,
    ::PacketSender&                        sender,
    ::UserEntityIdentifierComponent const* userIdentifier
);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::std::unordered_map<::std::string_view, ::std::vector<::ControlScheme::Scheme>> const&
DEFAULT_ALLOWED_SCHEMES_FOR_CAMERA();

MCNAPI ::BaseGameVersion const& DEFAULT_SCHEMES_CHANGED_VERSION();

MCNAPI ::std::unordered_set<::std::string_view> const& MC_CAMERAS();
#endif

MCNAPI ::BaseGameVersion& baseGameVersion();
// NOLINTEND

} // namespace ControlSchemeUtils

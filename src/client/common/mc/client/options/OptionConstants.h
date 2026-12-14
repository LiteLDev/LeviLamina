#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace OptionConstants {

// static variables
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::std::vector<int> const& ATTACH_POS_VALUES();

MCNAPI ::std::vector<int> const& AUTO_UPDATE_MODES();

MCNAPI ::std::vector<int> const& BLOCK_LIGHT_QUALITY_OPTIONS();

MCNAPI ::std::vector<int> const& CAMERA_MODES();

MCNAPI ::std::vector<int> const& CHAT_DURATIONS();

MCNAPI ::std::vector<int> const& CHUNKMAP_MODES();

MCNAPI ::std::vector<int> const& CLOUD_QUALITY_OPTIONS();

MCNAPI ::std::vector<int> const& CONNECTION_QUALITY_VALUES();

MCNAPI ::std::vector<int> const& CONTENT_LOG_GUI_LEVEL_OPTIONS();

MCNAPI ::std::vector<int> const& DEBUG_TEXT_FILTERING_STEPS_SEC();

MCNAPI ::std::vector<int> const& DEFERRED_PLATFORM_OVERRIDE_OPTIONS();

MCNAPI ::std::vector<int> const& DEVICE_INFO_MEMORY_TIERS();

MCNAPI ::std::vector<int> const& DIFFICULTY_LEVELS();

MCNAPI ::std::vector<int> const& DISCOVERY_ENVIRONMENT_OPTIONS();

MCNAPI ::std::vector<int> const& EDUCATION_SERVICES_ENVIRONMENT_OPTIONS();

MCNAPI ::std::vector<int> const& EXPOSURE_TECHNIQUE_OPTIONS();

MCNAPI ::std::vector<int> const& GAUSSIAN_BLUR_SIZE_LEVELS();

MCNAPI ::std::function<::std::vector<int>()> const& GET_DEBUG_HUD_OPTIONS();

MCNAPI ::std::vector<int> const& GRAPHICS_MODES();

MCNAPI ::std::vector<int> const& GRAPHICS_MODE_OPTIONS();

MCNAPI ::std::vector<int> const& GRAPHICS_QUALITY_PRESET_MODE_OPTIONS();

MCNAPI ::std::vector<int> const& GUI_SCALE_OFFSET_VALUES();

MCNAPI ::std::vector<int> const& HTTP_LOGGING_VERBOSITY_OPTIONS();

MCNAPI ::std::vector<int> const& INTERACTION_MODELS();

MCNAPI ::std::vector<int> const& JOYSTICK_VISIBILITY_OPTIONS();

MCNAPI ::std::vector<int> const& MAX_FRAMERATE_OPTIONS();

MCNAPI ::std::vector<int> const& MEMORY_CHECK_VALUES();

MCNAPI ::std::vector<int> const& NETHERNET_LOGGING_VERBOSITY_OPTIONS();

MCNAPI ::std::vector<int> const& NEW_PLAYER_FLOW_V3_ABC_TEST_GROUP_STATES();

MCNAPI ::std::vector<int> const& NEW_PLAYER_PATH_TUTORIAL_MODE_AB_TEST_GROUP_STATES();

MCNAPI ::std::vector<int> const& PARTY_INVITE_RECEIVED_FILTER_OPTIONS();

MCNAPI ::std::vector<int> const& PARTY_INVITE_SEND_PRIVILEGES_OPTIONS();

MCNAPI ::std::vector<int> const& PARTY_PRIVACY_OPTIONS();

MCNAPI ::std::vector<int> const& PLAY_SCREEN_WORLD_LAYOUT_MODE_OPTIONS();

MCNAPI ::std::vector<int> const& RAYS_EPIPOLAR_STEP_WIDTH_OPTIONS();

MCNAPI ::std::vector<int> const& RAYS_SLICE_OR_SAMPLES_OPTIONS();

MCNAPI ::std::vector<int> const& REALMS_ENVIRONMENT_OPTIONS();

MCNAPI ::std::string const& REALMS_PRODUCTION_PAYMENT_RELYING_PARTY_URL();

MCNAPI ::std::string const& REALMS_PRODUCTION_PAYMENT_URL();

MCNAPI ::std::string const& REALMS_PRODUCTION_RELYING_PARTY_URL();

MCNAPI ::std::string const& REALMS_PRODUCTION_URL();

MCNAPI ::std::vector<int> const& REALMS_SKU_OPTIONS();

MCNAPI ::std::string const& REALMS_STAGING_PAYMENT_RELYING_PARTY_URL();

MCNAPI ::std::string const& REALMS_STAGING_PAYMENT_URL();

MCNAPI ::std::string const& REALMS_STAGING_RELYING_PARTY_URL();

MCNAPI ::std::string const& REALMS_STAGING_URL();

MCNAPI ::std::string const& REALMS_V2_PRODUCTION_PAYMENT_URL();

MCNAPI ::std::string const& REALMS_V2_PRODUCTION_URL();

MCNAPI ::std::string const& REALMS_V2_STAGING_PAYMENT_URL();

MCNAPI ::std::string const& REALMS_V2_STAGING_URL();

MCNAPI ::std::vector<int> const& REFLECTION_QUALITY_OPTIONS();

MCNAPI ::std::vector<int> const& RENDERING_API_OPTIONS();

MCNAPI ::std::vector<int> const& SCREEN_DESIGN_PREVIEW_STATES();

MCNAPI ::std::vector<int> const& SCRIPT_DEBUGGER_ATTACH_OPTIONS();

MCNAPI ::std::vector<int> const& SCRIPT_DEBUGGER_AUTO_ATTACH_TIMEOUT_STEPS_SEC();
#endif

MCNAPI ::std::string const& SCRIPT_DEBUGGER_HOST();

MCNAPI ::std::string const& SCRIPT_DEBUGGER_PORT();

#if defined(LL_PLAT_C)
MCNAPI ::std::vector<int> const& SCRIPT_WATCHDOG_HANG_THRESHOLD_STEPS_SEC();

MCNAPI ::std::vector<int> const& SCRIPT_WATCHDOG_SLOW_THRESHOLD_STEPS_MS();

MCNAPI ::std::vector<int> const& SCRIPT_WATCHDOG_SPIKE_THRESHOLD_STEPS_MS();

MCNAPI ::std::vector<int> const& SHADOW_QUALITY_OPTIONS();

MCNAPI ::std::vector<int> const& SNEAK_OPTIONS();

MCNAPI ::std::vector<int> const& SPLIT_SCREEN_DIRECTIONS();

MCNAPI ::std::vector<int> const& STARTUP_STATISTICS_OPTIONS();

MCNAPI ::std::vector<int> const& STORAGE_LOCATIONS();

MCNAPI ::std::vector<int> const& SUBTITLE_DURATIONS_MILLIS();

MCNAPI ::std::vector<int> const& SUBTITLE_POSITIONS();

MCNAPI ::std::vector<int> const& SUNSETTING_TIERS();

MCNAPI ::std::vector<int> const& TARGET_RESOLUTION_OPTIONS();

MCNAPI ::std::vector<int> const& TIME_ZONE_TYPES();

MCNAPI ::std::vector<int> const& TOASTS_DURATIONS();

MCNAPI ::std::vector<int> const& TONEMAP_TECHNIQUE_OPTIONS();

MCNAPI ::std::vector<int> const& TOP_BUTTON_SCALE_OPTIONS();

MCNAPI ::std::vector<int> const& TYPEFACE_OPTIONS();

MCNAPI ::std::vector<int> const& UI_PROFILES();

MCNAPI ::std::vector<int> const& UPSCALING_MODE_OPTIONS();

MCNAPI ::std::vector<int> const& UPSCALING_PERCENTAGE_OPTIONS();

MCNAPI ::std::vector<int> const& VOLUMETRIC_FOG_QUALITY_OPTIONS();

MCNAPI ::std::vector<int> const& VSYNC_OPTIONS();

MCNAPI ::std::vector<int> const& WINDOWS_STORE_MODES();
#endif

MCNAPI ::std::string const& XBOX_LIVE_RETAIL_SANDBOX();

#if defined(LL_PLAT_C)
MCNAPI ::std::vector<int> const& XBOX_SANDBOX_ENVIRONMENT_OPTIONS();

MCNAPI ::std::vector<int> const& rotationSpeedMultiplierOptionList();
#endif
// NOLINTEND

} // namespace OptionConstants

#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace BindingHash {

// static variables
// NOLINTBEGIN
MCNAPI uint const& binding_area_block_select();

MCNAPI uint const& binding_area_block_select_new_controls();

MCNAPI uint const& binding_area_descend();

MCNAPI uint const& binding_area_sneak_new_controls();

MCNAPI uint const& binding_bool_can_interact_touch();

MCNAPI uint const& binding_bool_not_sneaking_touch();

MCNAPI uint const& binding_bool_on_scaffolding_touch();

MCNAPI uint const& binding_bool_show_boat_exit_touch();

MCNAPI uint const& binding_bool_show_sprint_button_touch_pressed();

MCNAPI uint const& binding_bool_show_sprint_button_touch_unpressed();

MCNAPI uint const& binding_bool_show_sprint_riding_button_touch_pressed();

MCNAPI uint const& binding_bool_show_sprint_riding_button_touch_unpressed();

MCNAPI uint const& binding_bool_show_touch_button();

MCNAPI uint const& binding_bool_sneaking_touch();

MCNAPI uint const& binding_float_classic_button_4_opacity();

MCNAPI uint const& binding_float_touch_button_6_opacity();

MCNAPI uint const& binding_string_boat_exit_text();

MCNAPI uint const& binding_string_interact_text();

#if defined(LL_PLAT_A)
MCNAPI uint const& binding_area_emote();

MCNAPI uint const& binding_area_jump();

MCNAPI uint const& binding_area_pause();

MCNAPI uint const& binding_area_sneak();

MCNAPI uint const& binding_bool_can_pause_touch();

MCNAPI uint const& binding_bool_show_emote_button();
#endif
// NOLINTEND

} // namespace BindingHash

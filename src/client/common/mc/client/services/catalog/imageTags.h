#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace catalog::imageTags {

// static variables
// NOLINTBEGIN
MCNAPI ::std::string const& BANNER_KEY();

#if defined(LL_PLAT_A)
MCNAPI ::std::string const& COIN_ICON_KEY();
#endif

MCNAPI ::std::string const& ICON_KEY();

#if defined(LL_PLAT_C)
MCNAPI ::std::string const& ICON_SLOT_KEY_PREFIX();
#endif

MCNAPI ::std::string const& PANORAMA_KEY();

MCNAPI ::std::string const& PROMOTION_BADGE_KEY();

MCNAPI ::std::string const& THUMBNAIL_KEY();

#if defined(LL_PLAT_A)
MCNAPI ::std::string const& PACK_ICON_KEY();

MCNAPI ::std::string const& PERSONA_ICON_KEY();

MCNAPI ::std::string const& SCREENSHOT_KEY();
#endif
// NOLINTEND

} // namespace catalog::imageTags

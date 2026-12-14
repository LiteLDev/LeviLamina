#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace KnownPageDisplayTypes {

// static variables
// NOLINTBEGIN
MCNAPI ::std::string const& CharacterCreatorScreen();

MCNAPI ::std::string const& DressingRoomColorPicker();

MCNAPI ::std::string const& EduSkinPickerScreen();

MCNAPI ::std::string const& ExpandedAppearanceView();

#if defined(LL_PLAT_C)
MCNAPI ::std::string const& GenericSDLScreen();
#endif

MCNAPI ::std::string const& InternalLayout();

MCNAPI ::std::string const& NonScrollableSDLScreen();

#if defined(LL_PLAT_C)
MCNAPI ::std::string const& SDLOneButtonModalScreen();
#endif

MCNAPI ::std::string const& SkinPackSelectorScreen();
// NOLINTEND

} // namespace KnownPageDisplayTypes

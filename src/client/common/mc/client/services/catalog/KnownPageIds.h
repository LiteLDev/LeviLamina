#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace KnownPageIds {

// functions
// NOLINTBEGIN
MCNAPI ::std::string GetCharacterCreatorOfferPageId(::std::string const& productId);
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::std::string const& CoinScreen();

MCNAPI ::std::string const& CsbViewAllPacksScreen();

MCNAPI ::std::string const& DressingRoomCoinScreen();

MCNAPI ::std::string const& DressingRoomColorPicker();

MCNAPI ::std::string const& DressingRoomEmotes();

#if defined(LL_PLAT_C)
MCNAPI ::std::string const& DressingRoomTopBarCoinScreen();
#endif

MCNAPI ::std::string const& ExpandedAppearanceView();

MCNAPI ::std::string const& MarketplacePassAllPacks();

MCNAPI ::std::string const& MarketplacePassInternal();

MCNAPI ::std::string const& PauseMenuScreen();

#if defined(LL_PLAT_C)
MCNAPI ::std::string const& PersonaCharacterCreator();
#endif

MCNAPI ::std::string const& PersonaClassicSkinCreator();

MCNAPI ::std::string const& PersonaCsubContentList();

MCNAPI ::std::string const& PersonaProfile();

MCNAPI ::std::string const& RealmsInternal10p();

MCNAPI ::std::string const& RealmsInternal2p();

MCNAPI ::std::string const& RealmsViewAllPacksScreen();

MCNAPI ::std::string const& SDLInventory();

MCNAPI ::std::string const& SkinsRoot();

MCNAPI ::std::string const& StoreRoot();

MCNAPI ::std::string const& Wishlist();

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[14]> CharacterCreatorOfferDeepLink();
#endif
// NOLINTEND

} // namespace KnownPageIds

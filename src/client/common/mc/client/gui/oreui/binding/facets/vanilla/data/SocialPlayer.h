#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/facets/vanilla/data/SocialPlayerData.h"

namespace OreUI {

struct SocialPlayer : public ::OreUI::SocialPlayerData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::std::string> maybeXuid;
    ::std::optional<::std::string> maybePlatformId;
    ::std::optional<::std::string> maybeActorId;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit SocialPlayer(::OreUI::SocialPlayerData const& data);

    MCNAPI ::std::string const& getActiveProfileImageUrl() const;

#if defined(LL_PLAT_A)
    MCNAPI ~SocialPlayer();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SocialPlayer() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static bool areIdsSamePlayer(
        ::std::string const& xuid1,
        ::std::string const& xuid2,
        ::std::string const& platformId1,
        ::std::string const& platformId2
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::SocialPlayerData const& data);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace OreUI

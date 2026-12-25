#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
namespace Core { class Path; }
#endif
#if defined(LL_PLAT_A)
namespace Core { template <typename T0> class PathBuffer; }
struct ExperiencePromotion;
#endif
// clang-format on

class ThirdPartyServer {
public:
    // ThirdPartyServer inner types declare
    // clang-format off
    struct AvailableGame;
    // clang-format on

    // ThirdPartyServer inner types define
    struct AvailableGame {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk37c76c;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk95054d;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk675b78;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnka5c178;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        MCNAPI ~AvailableGame();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_S)
        AvailableGame& operator=(AvailableGame const&);
        AvailableGame();
#endif

#if !defined(LL_PLAT_S)
        AvailableGame& operator=(AvailableGame const&);
        AvailableGame();
        AvailableGame(AvailableGame const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnkf97c54;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnkb799f2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnk856ae0;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnka985ad;
    ::ll::UntypedStorage<8, 24>                      mUnk1d07c1;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnk2c366c;
    ::ll::UntypedStorage<8, 24>                      mUnkd17f4d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnkd6ef1c;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnk246f7c;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnk453a10;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnkc61e28;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnk9eafab;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnk7cd094;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnk52087d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnkdb0019;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnka97711;
    ::ll::UntypedStorage<2, 2>                       mUnkc4852b;
    ::ll::UntypedStorage<1, 1>                       mUnk6977bb;
    ::ll::UntypedStorage<1, 1>                       mUnk1d5f2b;
    ::ll::UntypedStorage<4, 8>                       mUnk771b20;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(248, 192)> mUnka2ed7a;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ThirdPartyServer();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ~ThirdPartyServer();

    MCNAPI void addAvailableGameToArray(
        ::Core::Path const&  imagePath,
        ::std::string const& title,
        ::std::string const& subtitle,
        ::std::string const& description
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void addScreenshotPath(::Core::Path const& imagePath);

    MCNAPI int const getAvailableGameCount() const;

    MCNAPI ::Core::PathBuffer<::std::string> const& getBadgePath() const;

    MCNAPI ::Core::PathBuffer<::std::string> const& getBannerPath() const;

    MCNAPI ::std::string const& getDescription() const;

    MCNAPI ::std::string const& getExperienceId() const;

    MCNAPI ::std::string const& getGameDescriptionAt(uint const gameIndex) const;

    MCNAPI ::Core::PathBuffer<::std::string> const& getGameImagePathAt(uint const gameIndex) const;

    MCNAPI ::std::string const& getGameSubtitleAt(uint const gameIndex) const;

    MCNAPI ::std::string const& getGameTitleAt(uint const gameIndex) const;

    MCNAPI ::Core::PathBuffer<::std::string> const& getIconPath() const;

    MCNAPI ::Core::PathBuffer<::std::string> const& getImagePath() const;

    MCNAPI ::std::string const& getNews() const;

    MCNAPI ::std::string const& getNewsTitle() const;

    MCNAPI ::std::optional<uint> getOptionalRank() const;

    MCNAPI ushort getPort() const;

    MCNAPI ::std::string const& getProductId() const;

    MCNAPI ::std::optional<::ExperiencePromotion> const& getPromotion() const;

    MCNAPI int const getScreenshotCount() const;

    MCNAPI ::Core::PathBuffer<::std::string> const& getScreenshotPathAt(uint const screenshotIndex) const;

    MCNAPI ::std::string const& getTitle() const;

    MCNAPI ::std::string const& getUrl() const;

    MCNAPI bool hasRank() const;

    MCNAPI bool isExperience() const;

    MCNAPI void setBadgePath(::Core::Path const& badgePath);

    MCNAPI void setBannerPath(::Core::Path const& bannerPath);

    MCNAPI void setIconPath(::Core::Path const& iconPath);

    MCNAPI void setImagePath(::Core::Path const& path);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ThirdPartyServer() = default;
#endif

#if defined(LL_PLAT_S)
    ~ThirdPartyServer() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    ThirdPartyServer& operator=(ThirdPartyServer const&);
#endif

#if !defined(LL_PLAT_S)
    ThirdPartyServer& operator=(ThirdPartyServer const&);
    ThirdPartyServer(ThirdPartyServer const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

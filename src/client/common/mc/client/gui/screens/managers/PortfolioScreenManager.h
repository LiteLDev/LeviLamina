#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class PacketSender;
class Player;
namespace Core { template <typename T0> class PathBuffer; }
// clang-format on

class PortfolioScreenManager {
public:
    // member variables
    // NOLINTBEGIN
    ::Player&                                        mPlayer;
    ::PacketSender&                                  mPacketSender;
    ::std::vector<::Core::PathBuffer<::std::string>> mPickPictures;
    bool                                             mIsEdu;
    bool                                             mEdited;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~PortfolioScreenManager();

    MCNAPI void addPickPicture(::Core::PathBuffer<::std::string> const& photoPath);
#endif

    MCNAPI ::std::string getPickPhotoName(int index);

    MCNAPI void getPickPics();

#if defined(LL_PLAT_A)
    MCNAPI ::Core::PathBuffer<::std::string> const* getPickPicture(int index);

    MCNAPI uint64 getPickPictureSize();

    MCNAPI void removePickPicture(int index);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PortfolioScreenManager(::Player&, ::PacketSender&, bool);

#if defined(LL_PLAT_C)
    ~PortfolioScreenManager() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    PortfolioScreenManager& operator=(PortfolioScreenManager const&);
    PortfolioScreenManager();
#endif

#if defined(LL_PLAT_A)
    PortfolioScreenManager& operator=(PortfolioScreenManager const&);
    PortfolioScreenManager();
    PortfolioScreenManager(PortfolioScreenManager const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

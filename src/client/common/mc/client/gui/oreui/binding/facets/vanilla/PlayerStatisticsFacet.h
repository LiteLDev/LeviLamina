#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/identity/XUID.h"

// auto generated forward declare list
// clang-format off
namespace Social { class IUserManager; }
namespace Social { class XboxLiveUserStatistics; }
// clang-format on

namespace OreUI {

class PlayerStatisticsFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::PlayerStatisticsFacet> {
public:
    // PlayerStatisticsFacet inner types declare
    // clang-format off
#if defined(LL_PLAT_C)
    struct FacetPlayerStatisticData;
#endif
    struct Statistic;
    // clang-format on

    // PlayerStatisticsFacet inner types define
    enum class StatisticIcon : LL_PLATVAL_SC(uint, int){
        Clock   = 0,
        Boots   = 1,
        Pickaxe = 2,
        Sword   = 3,
    };

#if defined(LL_PLAT_C)
    struct FacetPlayerStatisticData {};
#endif

    struct Statistic {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string                                 name;
        ::std::string                                 label;
        ::OreUI::PlayerStatisticsFacet::StatisticIcon icon;
        double                                        valueRaw;
        ::std::string                                 valueDisplay;
        ::std::string                                 valueNarration;
        double                                        currentUserValueRaw;
        ::std::string                                 currentUserValueDisplay;
        ::std::string                                 currentUserValueNarration;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI Statistic(::OreUI::PlayerStatisticsFacet::Statistic const&);

        MCNAPI ~Statistic();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        Statistic& operator=(Statistic const&);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(::OreUI::PlayerStatisticsFacet::Statistic const&);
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

public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::std::string, ::OreUI::PlayerStatisticsFacet::StatisticIcon> mStatisticIconMap;
    bool                                                                               mLoaded;
    ::std::optional<::Social::XUID>                                                    mXuid;
    ::std::vector<::OreUI::PlayerStatisticsFacet::Statistic>                           mData;
    ::std::shared_ptr<::Social::XboxLiveUserStatistics>                                mStatistics;
    ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager> const                        mUserManager;
    bool                                                                               mDirty;
    int                                                                                mLoadedUserStatisticsUpdateToken;
    int mCurrentUserStatisticsUpdateToken;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PlayerStatisticsFacet() /*override*/;

    virtual bool update() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI explicit PlayerStatisticsFacet(::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager> userManager);
#endif

#if defined(LL_PLAT_A)
    MCNAPI explicit PlayerStatisticsFacet(::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager> const userManager);
#endif

    MCNAPI ::std::vector<::OreUI::PlayerStatisticsFacet::Statistic> const& getData();

    MCNAPI bool getLoaded();

    MCNAPI void load(::std::string const& id);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PlayerStatisticsFacet();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> NAME();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[25]> NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager> userManager);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager> const userManager);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $update();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace OreUI

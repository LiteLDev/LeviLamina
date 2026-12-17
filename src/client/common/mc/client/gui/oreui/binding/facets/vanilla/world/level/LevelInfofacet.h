#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/client/gui/oreui/resources/AllowListPath.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/world/level/storage/LevelSummary.h"

// auto generated forward declare list
// clang-format off
class LocalPlayer;
namespace OreUI { class IResourceAllowList; }
struct LocalPlayerChangedConnector;
// clang-format on

namespace OreUI {

class LevelInfofacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::LevelInfofacet> {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> mResourceAllowList;
    ::Bedrock::PubSub::Subscription                            mLocalPlayerSubscription;
    ::std::function<::LocalPlayer*()>                          mGetCurrentLocalPlayer;
    ::std::function<::LevelSummary*(::std::string)>            mGetCurrentLevelSummary;
    ::OreUI::AllowListPath                                     mWorldIconPathString;
    ::LevelSummary                                             mLevelSummary;
    ::std::string                                              mWorldName;
    bool                                                       mStateChanged;
    bool                                                       mIsInitialized;
    bool                                                       mLocalPlayerLoaded;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~LevelInfofacet() /*override*/;

    virtual bool update() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI LevelInfofacet(
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> resourceAllowList,
        ::LocalPlayerChangedConnector const&                       localPlayerChangedConnector,
        ::std::function<::LocalPlayer*()>                          getCurrentLocalPlayer,
        ::std::function<::LevelSummary*(::std::string)>            getCurrentLevelSummary
    );

    MCNAPI void _init();

    MCNAPI bool getIsInitialized() const;

    MCNAPI ::OreUI::AllowListPath const& getWorldIconPath() const;

    MCNAPI ::std::string const& getWorldName() const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LevelInfofacet();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> NAME();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[18]> NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> resourceAllowList,
        ::LocalPlayerChangedConnector const&                       localPlayerChangedConnector,
        ::std::function<::LocalPlayer*()>                          getCurrentLocalPlayer,
        ::std::function<::LevelSummary*(::std::string)>            getCurrentLevelSummary
    );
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

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class IResourceAllowList; }
namespace OreUI { struct AddFriendUserItem; }
namespace Social { class FollowingList; }
namespace Social { class IUserManager; }
// clang-format on

namespace OreUI {

class PlayerFollowingListFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::PlayerFollowingListFacet> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::Social::FollowingList>                  mFollowingList;
    ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager const> mUserManager;
    ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList>  mResourceAllowList;
    ::std::vector<::OreUI::AddFriendUserItem>                   mDisplayableList;
    ::std::string                                               mXuid;
    bool                                                        mIsDirty;
    ::Bedrock::PubSub::Subscription                             mFollowingListSubscriber;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PlayerFollowingListFacet() /*override*/;

    virtual bool update() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PlayerFollowingListFacet(
        ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager const> userManager,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList>  resourceAllowList
    );

    MCNAPI ::std::vector<::OreUI::AddFriendUserItem>& getDisplayableList();

    MCNAPI bool isDataLoading() const;

    MCNAPI void load(::std::string const& xuid);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PlayerFollowingListFacet();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> NAME();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[28]> NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager const> userManager,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList>  resourceAllowList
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

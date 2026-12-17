#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/identity/XUID.h"

// auto generated forward declare list
// clang-format off
namespace Social { class IUserManager; }
namespace Social { class XboxLiveUserPrivacy; }
// clang-format on

namespace OreUI {

class PlayerPrivacyFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::PlayerPrivacyFacet> {
public:
    // PlayerPrivacyFacet inner types declare
    // clang-format off
    struct PrivacyData;
    // clang-format on

    // PlayerPrivacyFacet inner types define
    struct PrivacyData {
    public:
        // member variables
        // NOLINTBEGIN
        bool viewTargetProfile;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    bool                                                  mDirty;
    bool                                                  mLoaded;
    ::OreUI::PlayerPrivacyFacet::PrivacyData              mData;
    ::std::optional<::Social::XUID>                       mXuid;
    ::std::shared_ptr<::Social::XboxLiveUserPrivacy>      mPrivacy;
    ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager> mUserManager;
    ::Bedrock::PubSub::Subscription                       mPrivacySubscriber;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PlayerPrivacyFacet() /*override*/;

    virtual bool update() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI explicit PlayerPrivacyFacet(::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager> userManager);
#endif

#if defined(LL_PLAT_A)
    MCNAPI explicit PlayerPrivacyFacet(::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager> const userManager);
#endif

    MCNAPI ::OreUI::PlayerPrivacyFacet::PrivacyData const& getData();

    MCNAPI bool getLoaded();

    MCNAPI void load(::std::string const& id);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PlayerPrivacyFacet();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> NAME();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[22]> NAME();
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
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace OreUI

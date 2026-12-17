#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/client/realms/PlayerPermission.h"
#include "mc/client/realms/RealmsWorldContextState.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
namespace Realms { class RealmsWorldContext; }
// clang-format on

namespace OreUI {

class RealmsWorldContextQueriesFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::RealmsWorldContextQueriesFacet> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::Realms::RealmsWorldContext> mRealmsWorldContext;
    ::Bedrock::PubSub::Subscription                 mStateChangedSubscription;
    bool                                            mIsDirty;
    ::Realms::RealmsWorldContextState               mState;
    ::std::string                                   mRealmName;
    ::std::string                                   mRealmId;
    ::std::string                                   mRealmOwnerId;
    ::std::string                                   mFriendlyId;
    int                                             mActiveSlotIndex;
    int                                             mMaxPlayers;
    int                                             mDaysLeft;
    int                                             mOnlinePlayerCount;
    bool                                            mClosed;
    bool                                            mExpired;
    bool                                            mFull;
    ::Realms::PlayerPermission                      mDefaultPermission;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RealmsWorldContextQueriesFacet() /*override*/;

    virtual bool update() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit RealmsWorldContextQueriesFacet(::std::shared_ptr<::Realms::RealmsWorldContext> realmsWorldContext);

    MCNAPI void _setFacetState(::Realms::RealmsWorldContextState realmsWorldContextState);

    MCNAPI int getActiveSlotIndex() const;

    MCNAPI int getDaysLeft() const;

    MCNAPI ::Realms::PlayerPermission getDefaultPermission() const;

    MCNAPI ::std::string const& getFriendlyId() const;

    MCNAPI bool getIsClosed() const;

    MCNAPI bool getIsExpired() const;

    MCNAPI bool getIsFull() const;

    MCNAPI int getMaxPlayers() const;

    MCNAPI int getOnlinePlayerCount() const;

    MCNAPI ::std::string const& getRealmId() const;

    MCNAPI ::std::string const& getRealmName() const;

    MCNAPI ::std::string const& getRealmOwnerId() const;

    MCNAPI ::Realms::RealmsWorldContextState getState() const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RealmsWorldContextQueriesFacet();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> NAME();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[34]> NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::shared_ptr<::Realms::RealmsWorldContext> realmsWorldContext);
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

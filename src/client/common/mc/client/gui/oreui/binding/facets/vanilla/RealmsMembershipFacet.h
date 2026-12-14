#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/client/gui/oreui/binding/FacetTaskState.h"
#include "mc/client/gui/oreui/interface/IFacet.h"
#include "mc/client/realms/RealmsMembership.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"

// auto generated forward declare list
// clang-format off
namespace Realms { struct World; }
// clang-format on

namespace OreUI {

class RealmsMembershipFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::RealmsMembershipFacet> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::Realms::RealmsMembership>                mRealmsMembership;
    ::std::shared_ptr<bool>                                      mLifeTimeTracker;
    ::std::optional<::Realms::RealmsMembership::FetchRealmError> mFetchRealmError;
    ::std::optional<::Realms::RealmsMembership::JoinRealmError>  mJoinRealmError;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(624, 736)>             mFetchRealmTaskTracker;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(64, 80)>               mJoinRealmTaskTracker;
    ::Realms::RealmsMembership::LeaveRealmResult                 mLeaveRealmResult;
    ::ll::UntypedStorage<4, 12>                                  mLeaveRealmTaskTracker;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool update() /*override*/;

    virtual ~RealmsMembershipFacet() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit RealmsMembershipFacet(::std::shared_ptr<::Realms::RealmsMembership> realmsJoinRealm);

    MCNAPI void clearFetchRealm();

    MCNAPI void clearJoinRealm();

    MCNAPI void clearLeaveRealm();

    MCNAPI void fetchRealm(::std::string const& inviteCode);

    MCNAPI ::std::optional<::Realms::RealmsMembership::FetchRealmError> const& getFetchRealmError() const;

    MCNAPI ::std::optional<::Realms::World> const& getFetchRealmResult() const;

    MCNAPI ::OreUI::FacetTaskState const getFetchRealmTaskProgress() const;

    MCNAPI ::std::optional<::Realms::RealmsMembership::JoinRealmError> const& getJoinRealmError() const;

    MCNAPI ::OreUI::FacetTaskState getJoinRealmTaskProgress() const;

    MCNAPI ::std::string const& getJoinedRealmId() const;

    MCNAPI ::std::string const& getJoinedRealmName() const;

    MCNAPI ::Realms::RealmsMembership::LeaveRealmResult const& getLeaveRealmResult() const;

    MCNAPI ::OreUI::FacetTaskState getLeaveRealmTaskProgress() const;

    MCNAPI void joinRealm(::std::string const& inviteCode);

    MCNAPI void leaveRealm(int64 worldId);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RealmsMembershipFacet();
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
    MCNAPI void* $constructor(::std::shared_ptr<::Realms::RealmsMembership> realmsJoinRealm);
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

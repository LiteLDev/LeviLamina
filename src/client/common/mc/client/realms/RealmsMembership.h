#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Realms {

class RealmsMembership : public ::std::enable_shared_from_this<::Realms::RealmsMembership> {
public:
    // RealmsMembership inner types declare
    // clang-format off
    struct JoinRealmResult;
    // clang-format on

    // RealmsMembership inner types define
    enum class FetchRealmError : char {
        RealmsAPIUnavailable     = 0,
        AlreadyMember            = 1,
        RealmExpired             = 2,
        RealmClosed              = 3,
        BadInvite                = 4,
        BlockedInvite            = 5,
        InviteLinkNotFound       = 6,
        InviteDisabledFound      = 7,
        InviteExpiredFound       = 8,
        UnexpectedServerResponse = 9,
        AnonymousAccount         = 10,
    };

    enum class JoinRealmError : char {
        RealmsAPIUnavailable  = 0,
        NeedToCallFetchFirst  = 1,
        MemberOfTooManyRealms = 2,
        UnknownError          = 3,
    };

    enum class LeaveRealmResult : char {
        RealmsAPIUnavailable = 0,
        ErrorTaskInProgress  = 1,
        UnknownError         = 2,
        Success              = 3,
        Unknown              = 4,
    };

    struct JoinRealmResult {};
};

} // namespace Realms

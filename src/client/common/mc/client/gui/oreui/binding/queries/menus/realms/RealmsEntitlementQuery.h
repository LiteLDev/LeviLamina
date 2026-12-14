#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/deps/core/threading/TaskGroup.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class GameDependencies; }
namespace Realms { class IRealmsEntitlements; }
// clang-format on

namespace OreUI {

class RealmsEntitlementQuery : public ::OreUI::QueryBase<::OreUI::RealmsEntitlementQuery> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)>             mExpirationDate;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)>             mFriendlyId;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)>             mRealmId;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)>             mIsActive;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)>             mIsValid;
    ::Bedrock::NotNullNonOwnerPtr<::Realms::IRealmsEntitlements> mRealmsEntitlements;
    ::TaskGroup                                                  mTaskGroup;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RealmsEntitlementQuery() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RealmsEntitlementQuery(::OreUI::GameDependencies const& game, int64 realmId);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RealmsEntitlementQuery();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::GameDependencies const& game, int64 realmId);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

} // namespace OreUI

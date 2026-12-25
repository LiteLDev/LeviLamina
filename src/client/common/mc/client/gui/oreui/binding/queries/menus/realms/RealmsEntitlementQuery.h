#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/client/gui/oreui/binding/properties/Property.h"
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
    ::OreUI::Property<::std::string, ::std::string>              mExpirationDate;
    ::OreUI::Property<::std::string, ::std::string>              mFriendlyId;
    ::OreUI::Property<int64, int64>                              mRealmId;
    ::OreUI::Property<bool, bool>                                mIsActive;
    ::OreUI::Property<bool, bool>                                mIsValid;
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

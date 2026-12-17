#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/data/LevelSummaryBindings.h"
#include "mc/client/realms/RealmsBackupsDownloadState.h"
#include "mc/client/realms/RealmsBackupsState.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class IResourceAllowList; }
namespace Realms { class RealmsBackups; }
// clang-format on

namespace OreUI {

class RealmBackupsQueriesFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::RealmBackupsQueriesFacet> {
public:
    // member variables
    // NOLINTBEGIN
    bool                                                       mIsDirty;
    ::std::shared_ptr<::Realms::RealmsBackups>                 mRealmsBackups;
    ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> mResourceAllowList;
    ::OreUI::LevelSummaryBindings                              mLevelSummaryBindings;
    ::Bedrock::PubSub::Subscription                            mRealmBackupsStateSubscriber;
    ::Realms::RealmsBackupsDownloadState                       mRealmsBackupsDownloadState;
    ::Bedrock::PubSub::Subscription                            mRealmsBackupsDownloadStateSubscriber;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RealmBackupsQueriesFacet() /*override*/;

    virtual bool update() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RealmBackupsQueriesFacet(
        ::std::shared_ptr<::Realms::RealmsBackups>                 realmsBackups,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> resourceAllowList
    );

    MCNAPI ::OreUI::LevelSummaryBindings& getCurrentWorldSummary();

    MCNAPI ::Realms::RealmsBackupsState getRealmBackupsState();

    MCNAPI ::Realms::RealmsBackupsDownloadState getRealmsBackupsDownloadState();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RealmBackupsQueriesFacet();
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
        ::std::shared_ptr<::Realms::RealmsBackups>                 realmsBackups,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> resourceAllowList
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

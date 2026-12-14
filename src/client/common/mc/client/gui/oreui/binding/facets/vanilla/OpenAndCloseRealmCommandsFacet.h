#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/client/gui/oreui/interface/IFacet.h"
#include "mc/client/realms/OpenAndCloseRealmManager.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

namespace OreUI {

class OpenAndCloseRealmCommandsFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::OpenAndCloseRealmCommandsFacet> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::Realms::OpenAndCloseRealmManager> mOpenAndCloseRealmManager;
    ::Bedrock::PubSub::Subscription                       mRealmOpenCloseStateSubscriber;
    bool                                                  mIsDirty;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool update() /*override*/;

    virtual ~OpenAndCloseRealmCommandsFacet() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit OpenAndCloseRealmCommandsFacet(
        ::std::shared_ptr<::Realms::OpenAndCloseRealmManager> openAndCloseRealmManager
    );

    MCNAPI void closeRealm(int64 realmId);

    MCNAPI ::Realms::OpenAndCloseRealmManager::RequestQueueStatus getStatus() const;

    MCNAPI void openRealm(int64 realmId);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    OpenAndCloseRealmCommandsFacet();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> NAME();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[39]> NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::shared_ptr<::Realms::OpenAndCloseRealmManager> openAndCloseRealmManager);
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

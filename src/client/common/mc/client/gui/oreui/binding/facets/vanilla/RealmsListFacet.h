#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/client/gui/oreui/interface/IFacet.h"
#include "mc/client/network/realms/RealmsAPI.h"
#include "mc/client/realms/RealmsListError.h"
#include "mc/client/realms/RealmsListState.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
namespace Realms { class RealmsList; }
struct RealmsWorldInfo;
// clang-format on

namespace OreUI {

class RealmsListFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::RealmsListFacet> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::Realms::RealmsList> mRealmsList;
    ::Bedrock::PubSub::Subscription         mRealmsListSubscription;
    ::Bedrock::PubSub::Subscription         mRealmsOnlinePlayersSubscription;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool update() /*override*/;

    virtual ~RealmsListFacet() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit RealmsListFacet(::std::shared_ptr<::Realms::RealmsList> realmsList);

    MCNAPI void forceFetchRealmsList();

    MCNAPI ::Realms::RealmsListError getError() const;

    MCNAPI ::RealmsAPI::Compatibility getRealmsCompatibility() const;

    MCNAPI ::Realms::RealmsListState getState() const;

    MCNAPI ::std::vector<::RealmsWorldInfo> const& getWorldList() const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RealmsListFacet();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> NAME();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[24]> NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::shared_ptr<::Realms::RealmsList> realmsList);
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

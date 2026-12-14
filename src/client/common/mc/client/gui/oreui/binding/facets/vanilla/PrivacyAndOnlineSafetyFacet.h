#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/client/gui/oreui/interface/IFacet.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"

// auto generated forward declare list
// clang-format off
namespace Social { class User; }
// clang-format on

namespace OreUI {

class PrivacyAndOnlineSafetyFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::PrivacyAndOnlineSafetyFacet> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::weak_ptr<::Social::User> mUser;
    bool                            mDirty;
    bool const                      mStatus_DEPRECATED;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool update() /*override*/;

    virtual ~PrivacyAndOnlineSafetyFacet() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit PrivacyAndOnlineSafetyFacet(::std::weak_ptr<::Social::User> user);
#endif

    MCNAPI void doPermissionCheck();

    MCNAPI bool getAllowCapturesResult() const;

    MCNAPI bool getClubCheckResult() const;

    MCNAPI bool getMultiplayerCheckResult() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit PrivacyAndOnlineSafetyFacet(::std::weak_ptr<::Social::User> user);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PrivacyAndOnlineSafetyFacet();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> NAME();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[36]> NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::weak_ptr<::Social::User> user);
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

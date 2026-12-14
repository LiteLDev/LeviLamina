#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/client/gui/oreui/interface/IFacet.h"
#include "mc/client/options/oreui/GameplayUIMode.h"
#include "mc/client/options/oreui/PlayScreenWorldLayoutMode.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
class IOptionRegistry;
// clang-format on

namespace OreUI {

class ScreenSpecificOptionsFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::ScreenSpecificOptionsFacet> {
public:
    // member variables
    // NOLINTBEGIN
    ::IOptionRegistry&                             mOptions;
    bool                                           mIsDirty;
    ::std::vector<::Bedrock::PubSub::Subscription> mOptionSubscriptions;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool update() /*override*/;

    virtual ~ScreenSpecificOptionsFacet() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit ScreenSpecificOptionsFacet(::IOptionRegistry& options);

    MCNAPI ::OreUI::GameplayUIMode getDevOreUIGameplayUI() const;

    MCNAPI bool getDevPlayScreenHideLanWorlds() const;

    MCNAPI ::OreUI::PlayScreenWorldLayoutMode getPlayScreenWorldLayoutMode() const;

    MCNAPI void setDevOreUIGameplayUI(::OreUI::GameplayUIMode mode);

    MCNAPI void setDevPlayScreenHideLanWorlds(bool value);

    MCNAPI void setPlayScreenWorldLayoutMode(::OreUI::PlayScreenWorldLayoutMode layoutMode);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScreenSpecificOptionsFacet& operator=(ScreenSpecificOptionsFacet const&);
    ScreenSpecificOptionsFacet();
    ScreenSpecificOptionsFacet(ScreenSpecificOptionsFacet const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> NAME();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[30]> NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::IOptionRegistry& options);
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

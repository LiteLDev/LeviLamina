#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/options/option_types/OptionID.h"

// auto generated forward declare list
// clang-format off
class OptionRegistry;
namespace Bedrock::PubSub { class Subscription; }
// clang-format on

namespace OreUI {

class OptionsFacet_DEPRECATED : public ::OreUI::FacetBase_DEPRECATED<::OreUI::OptionsFacet_DEPRECATED> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::OptionRegistry>            mOptions;
    bool                                           mIsDirty;
    ::std::vector<::Bedrock::PubSub::Subscription> mOptionSubscriptions;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~OptionsFacet_DEPRECATED() /*override*/;

    virtual bool update() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit OptionsFacet_DEPRECATED(::std::shared_ptr<::OptionRegistry> options);

    MCNAPI void _registerOptionObserver(::OptionID optionId);

    MCNAPI int getDefaultRenderDistance() const;

    MCNAPI int getInteractionModel() const;

    MCNAPI int getMaxRenderDistance() const;

    MCNAPI bool getPlayOnceWithMobileData() const;

    MCNAPI bool getPlayVideoInTouchControlSelectionScreen() const;

    MCNAPI int getRenderDistance() const;

    MCNAPI bool getShowRenderDistanceWarningModal() const;

    MCNAPI bool getShowTouchControlSelectionScreen() const;

    MCNAPI void setInteractionModel(int newValue);

    MCNAPI void setPlayOnceWithMobileData(bool newValue);

    MCNAPI void setRenderDistance(int newValue);

    MCNAPI void setShowRenderDistanceWarningModal(bool newValue);

    MCNAPI void setShowTouchControlSelectionScreen(bool newValue);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    OptionsFacet_DEPRECATED();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> NAME();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[16]> NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::shared_ptr<::OptionRegistry> options);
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

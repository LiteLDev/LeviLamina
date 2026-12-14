#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/TelemetryBatcher.h"
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/client/gui/oreui/interface/IFacet.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/events/OptionChange.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class ITelemetry; }
namespace OreUI { struct EventMeasurement; }
namespace OreUI { struct EventProperty; }
// clang-format on

namespace OreUI {

class TelemetryFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::TelemetryFacet> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::TelemetryBatcher mTelemetryBatcher;
    ::OreUI::ITelemetry&      mTelemetry;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool update() /*override*/;

    virtual ~TelemetryFacet() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit TelemetryFacet(::OreUI::ITelemetry& telemetry);
#endif

    MCNAPI void discardTrackedOptions();

    MCNAPI void fireEvent(
        ::std::string const&                                                                   eventName,
        ::std::unordered_map<::std::string, ::OreUI::EventProperty> const&                     eventProperties,
        ::std::optional<::std::unordered_map<::std::string, ::OreUI::EventMeasurement>> const& eventMeasurements,
        ::std::optional<bool>                                                                  shouldAggregate
    );

    MCNAPI void fireEventButtonPressed(
        ::std::string const&                                      buttonName,
        ::std::unordered_map<::std::string, ::std::string> const& details
    );

    MCNAPI void fireEventModalShown(
        ::std::string const&                                      modalName,
        ::std::unordered_map<::std::string, ::std::string> const& details
    );

    MCNAPI void fireEventOptionsChanged(::std::string const& optionsGroup);

    MCNAPI void fireEventRealmsStoriesOptIn(
        ::std::string const& correlationId,
        ::std::string const& action,
        ::std::string const& realmId,
        bool                 isOwner
    );

    MCNAPI void fireEventStoreOfferClicked(::std::string const& telemetryId, ::std::string const& productId);

    MCNAPI void trackOptionChanged(::std::string const& optionName, int oldOption, int newOption);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit TelemetryFacet(::OreUI::ITelemetry& telemetry);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TelemetryFacet& operator=(TelemetryFacet const&);
    TelemetryFacet();
    TelemetryFacet(TelemetryFacet const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> NAME();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[18]> NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::OreUI::ITelemetry& telemetry);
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

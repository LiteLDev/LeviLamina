#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/interface/ITelemetry.h"

// auto generated forward declare list
// clang-format off
class IClientInstance;
class IMinecraftEventing;
namespace OreUI { struct DataTracker; }
namespace Social::Events { class Measurement; }
namespace Social::Events { class OptionChange; }
namespace Social::Events { class Property; }
// clang-format on

namespace OreUI {

class Telemetry : public ::OreUI::ITelemetry {
public:
    // member variables
    // NOLINTBEGIN
    ::IClientInstance&    mClientInstance;
    ::IMinecraftEventing& mEventing;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void fireEvent(
        ::std::string const&                                eventName,
        ::std::vector<::Social::Events::Property> const&    properties,
        ::std::vector<::Social::Events::Measurement> const& measurements,
        bool                                                shouldAggregate
    ) /*override*/;

    virtual void fireEventOreUIScreenLoadFailed() /*override*/;

    virtual void fireEventOreUIJsException() /*override*/;

    virtual void fireEventOreUIScreenPerformance(::OreUI::DataTracker const& dataTracker) /*override*/;

    virtual void fireEventButtonPressed(
        ::std::string const&                                      buttonName,
        ::std::unordered_map<::std::string, ::std::string> const& details
    ) /*override*/;

    virtual void fireEventModalShown(
        ::std::string const&                                      modalName,
        ::std::unordered_map<::std::string, ::std::string> const& details
    ) /*override*/;

    virtual void fireEventOptionsChanged(
        ::std::string const&                            optionsGroup,
        ::std::unordered_map<::std::string, int> const& events
    ) /*override*/;

    virtual void fireEventOptionsChangedAlt(
        ::std::string const&                                                       optionsGroup,
        ::std::unordered_map<::std::string, ::Social::Events::OptionChange> const& changes
    ) /*override*/;

    virtual void fireEventRealmsStoriesOptIn(
        ::std::string const& correlationId,
        ::std::string const& action,
        ::std::string const& realmId,
        bool                 isOwner
    ) /*override*/;

    virtual void
    fireEventStoreOfferClicked(::std::string const& telemetryId, ::std::string const& productId) /*override*/;

    virtual ~Telemetry() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI Telemetry(::IClientInstance& clientInstance, ::IMinecraftEventing& eventing);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    Telemetry(::IClientInstance& clientInstance, ::IMinecraftEventing& eventing);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Telemetry& operator=(Telemetry const&);
    Telemetry();
    Telemetry(Telemetry const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::IClientInstance& clientInstance, ::IMinecraftEventing& eventing);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $fireEvent(
        ::std::string const&                                eventName,
        ::std::vector<::Social::Events::Property> const&    properties,
        ::std::vector<::Social::Events::Measurement> const& measurements,
        bool                                                shouldAggregate
    );

    MCNAPI void $fireEventOreUIScreenLoadFailed();

    MCNAPI void $fireEventOreUIJsException();

    MCNAPI void $fireEventOreUIScreenPerformance(::OreUI::DataTracker const& dataTracker);

    MCNAPI void $fireEventButtonPressed(
        ::std::string const&                                      buttonName,
        ::std::unordered_map<::std::string, ::std::string> const& details
    );

    MCNAPI void $fireEventModalShown(
        ::std::string const&                                      modalName,
        ::std::unordered_map<::std::string, ::std::string> const& details
    );

    MCNAPI void
    $fireEventOptionsChanged(::std::string const& optionsGroup, ::std::unordered_map<::std::string, int> const& events);

    MCNAPI void $fireEventOptionsChangedAlt(
        ::std::string const&                                                       optionsGroup,
        ::std::unordered_map<::std::string, ::Social::Events::OptionChange> const& changes
    );

    MCNAPI void $fireEventRealmsStoriesOptIn(
        ::std::string const& correlationId,
        ::std::string const& action,
        ::std::string const& realmId,
        bool                 isOwner
    );

    MCNAPI void $fireEventStoreOfferClicked(::std::string const& telemetryId, ::std::string const& productId);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace OreUI

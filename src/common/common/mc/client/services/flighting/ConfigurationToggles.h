#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#if defined(LL_PLAT_A)
#include "mc/services/flighting/FlightingToggleId.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class ConfigurationFlightingToggles;
#endif
#if defined(LL_PLAT_A)
class Option;
namespace Bedrock::PubSub { class Subscription; }
#endif
#if !defined(LL_PLAT_S)
namespace Core { class Path; }
#endif
// clang-format on

namespace flighting {

class ConfigurationToggles : public ::Bedrock::EnableNonOwnerReferences {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ::ll::UntypedStorage<8, 8> mUnke88d8e;
#endif
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ~ConfigurationToggles() /*override*/;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI explicit ConfigurationToggles(::Core::Path const& storageLocation);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::gsl::not_null<::Option const*> get(::FlightingToggleId flightingToggleId) const;

    MCNAPI ::std::optional<::FlightingToggleId> getToggleIdByTagId(::std::string_view tagId) const;

    MCNAPI void onTogglesUpdated(::std::vector<::std::string> const& tagList);

    MCNAPI void registerOptionObserverCallback(
        ::Bedrock::PubSub::Subscription&       subscription,
        ::FlightingToggleId                    toggleId,
        ::std::function<void(::Option const&)> callback
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    explicit ConfigurationToggles(::std::unique_ptr<::ConfigurationFlightingToggles>);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    ConfigurationToggles();
#endif

#if !defined(LL_PLAT_S)
    ConfigurationToggles& operator=(ConfigurationToggles const&);
    ConfigurationToggles();
    ConfigurationToggles(ConfigurationToggles const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void _registerToggles(::ConfigurationFlightingToggles& configurationToggles);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::Core::Path const& storageLocation);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace flighting

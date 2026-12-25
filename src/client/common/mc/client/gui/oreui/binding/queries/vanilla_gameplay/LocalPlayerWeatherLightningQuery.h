#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
class LocalPlayer;
namespace OreUI { class ClientDependencies; }
// clang-format on

namespace OreUI {

class LocalPlayerWeatherLightningQuery : public ::OreUI::QueryBase<::OreUI::LocalPlayerWeatherLightningQuery> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::Property<::std::optional<bool>, ::std::optional<bool>> mIsLightning;
    ::LocalPlayer const*                                            mLocalPlayer;
    ::Bedrock::PubSub::Subscription                                 mLocalPlayerSubscription;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void update(double time) /*override*/;

    virtual ~LocalPlayerWeatherLightningQuery() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit LocalPlayerWeatherLightningQuery(::OreUI::ClientDependencies const& client);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LocalPlayerWeatherLightningQuery();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::ClientDependencies const& client);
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
    MCNAPI void $update(double time);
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

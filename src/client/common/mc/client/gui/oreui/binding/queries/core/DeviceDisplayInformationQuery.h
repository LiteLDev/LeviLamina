#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
class AppPlatform;
class IClientInstance;
namespace OreUI { class ClientDependencies; }
namespace OreUI { class GameDependencies; }
// clang-format on

namespace OreUI {

class DeviceDisplayInformationQuery : public ::OreUI::QueryBase<::OreUI::DeviceDisplayInformationQuery> {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::PubSub::Subscription             mSplitScreenToken;
    ::Bedrock::PubSub::Subscription             mGuiScaleChangedToken;
    ::Bedrock::PubSub::Subscription             mGuiAccessibilityScalingToken;
    ::std::reference_wrapper<::AppPlatform>     mAppPlatform;
    ::std::reference_wrapper<::IClientInstance> mClient;
    ::OreUI::Property<int, int>                 mDisplayWidth;
    ::OreUI::Property<int, int>                 mDisplayHeight;
    ::OreUI::Property<int, int>                 mGuiScaleModifier;
    ::OreUI::Property<int, int>                 mGuiScaleBase;
    ::OreUI::Property<float, float>             mPixelsPerMillimeter;
    ::OreUI::Property<bool, bool>               mGuiAccessibilityScaling;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DeviceDisplayInformationQuery() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI
    DeviceDisplayInformationQuery(::OreUI::GameDependencies const& game, ::OreUI::ClientDependencies const& client);

    MCNAPI void _updateProperties();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DeviceDisplayInformationQuery();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::GameDependencies const& game, ::OreUI::ClientDependencies const& client);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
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

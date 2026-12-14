#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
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
    ::Bedrock::PubSub::Subscription                  mSplitScreenToken;
    ::Bedrock::PubSub::Subscription                  mGuiScaleChangedToken;
    ::Bedrock::PubSub::Subscription                  mGuiAccessibilityScalingToken;
    ::std::reference_wrapper<::AppPlatform>          mAppPlatform;
    ::std::reference_wrapper<::IClientInstance>      mClient;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mDisplayWidth;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mDisplayHeight;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mGuiScaleModifier;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mGuiScaleBase;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mPixelsPerMillimeter;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mGuiAccessibilityScaling;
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

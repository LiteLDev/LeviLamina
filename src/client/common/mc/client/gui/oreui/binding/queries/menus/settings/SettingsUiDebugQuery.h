#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class ClientDependencies; }
// clang-format on

namespace OreUI::Debug {

class SettingsUiDebugQuery : public ::OreUI::QueryBase<::OreUI::Debug::SettingsUiDebugQuery> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::Property<bool, bool>   mIsUiDebugModeEnabled;
    ::Bedrock::PubSub::Subscription mDebugModeChangedSubscription;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SettingsUiDebugQuery() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit SettingsUiDebugQuery(::OreUI::ClientDependencies const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SettingsUiDebugQuery();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::ClientDependencies const&);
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
#if defined(LL_PLAT_C)
    MCNAPI static void** $vftableForIQuery();
#endif

    MCNAPI static void** $vftableForPropertyObject();

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace OreUI::Debug

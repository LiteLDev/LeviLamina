#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/client/realms/RealmsRegionSettingsState.h"
#include "mc/client/realms/RealmsWorldEditorStateStatus.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
namespace Realms { class RealmsRegionSettings; }
namespace Realms { struct ServerRegion; }
// clang-format on

namespace OreUI {

class RealmRegionSettingsQueriesFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::RealmRegionSettingsQueriesFacet> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::weak_ptr<::Realms::RealmsRegionSettings> mRealmsRegionSettings;
    ::Bedrock::PubSub::Subscription                 mRealmsWorldEditorStateSubscriber;
    ::Realms::RealmsWorldEditorStateStatus          mStatus;
    bool                                            mIsDirty;
    ::Realms::RealmsRegionSettingsState             mRealmRegionSettingsState;
    int                                             mRegionSelectedIndex;
    bool                                            mTriggerLowPingWarning;
    bool                                            mDoNotLowPingWarning;
    ::std::vector<::Realms::ServerRegion>           mRegionData;
    ::Bedrock::PubSub::Subscription                 mRealmRegionSettingsUpdateSubscriber;
    ::Bedrock::PubSub::Subscription                 mRealmEditorStatusUpdateSubscriber;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RealmRegionSettingsQueriesFacet() /*override*/;

    virtual bool update() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit RealmRegionSettingsQueriesFacet(
        ::std::weak_ptr<::Realms::RealmsRegionSettings> realmsRegionSettings
    );

    MCNAPI bool getDoNotShowPingWarning() const;

    MCNAPI bool getLowPingWarning() const;

    MCNAPI ::Realms::RealmsRegionSettingsState getRealmRegionSettingsState() const;

    MCNAPI int getRegionSelectedIndex() const;

    MCNAPI ::std::vector<::Realms::ServerRegion> const& getRegions() const;

    MCNAPI ::Realms::RealmsWorldEditorStateStatus getStatus() const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RealmRegionSettingsQueriesFacet();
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
    MCNAPI void* $constructor(::std::weak_ptr<::Realms::RealmsRegionSettings> realmsRegionSettings);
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
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace OreUI

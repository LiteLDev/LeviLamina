#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/gui/oreui/binding/properties/PropertyVector.h"
#include "mc/client/gui/oreui/binding/queries/menus/realms/WorldBackupData.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class GameDependencies; }
namespace Realms { class RealmsSavesManager; }
// clang-format on

namespace OreUI {

class RealmsSavesQuery : public ::OreUI::QueryBase<::OreUI::RealmsSavesQuery> {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::Realms::RealmsSavesManager>                 mRealmsSavesManager;
    ::OreUI::PropertyVector<::OreUI::WorldBackupData, ::OreUI::WorldBackupData> mManualBackups;
    ::OreUI::PropertyVector<::OreUI::WorldBackupData, ::OreUI::WorldBackupData> mAutomaticBackups;
    ::OreUI::Property<int64, int64>                                             mStorageBytesUsed;
    ::OreUI::Property<int64, int64>                                             mStorageBytesTotal;
    ::OreUI::Property<int64, int64>                                             mActiveWorldSizeBytes;
    ::Bedrock::PubSub::Subscription                                             mBackupListChangedSubscription;
    ::Bedrock::PubSub::Subscription                                             mActiveWorldSizeChangedSubscription;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RealmsSavesQuery() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit RealmsSavesQuery(::OreUI::GameDependencies const& game);

#if defined(LL_PLAT_C)
    MCNAPI void _updateActiveWorldSizeProperty();
#endif

    MCNAPI void _updateBackupListProperties();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RealmsSavesQuery();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::add_lvalue_reference_t<char const[38]> NAME();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::GameDependencies const& game);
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

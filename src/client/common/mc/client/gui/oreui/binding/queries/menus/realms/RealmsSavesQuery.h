#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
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
    ::Bedrock::NotNullNonOwnerPtr<::Realms::RealmsSavesManager> mRealmsSavesManager;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(104, 120)>            mManualBackups;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(104, 120)>            mAutomaticBackups;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)>            mStorageBytesUsed;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)>            mStorageBytesTotal;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)>            mActiveWorldSizeBytes;
    ::Bedrock::PubSub::Subscription                             mBackupListChangedSubscription;
    ::Bedrock::PubSub::Subscription                             mActiveWorldSizeChangedSubscription;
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
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> NAME();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[38]> NAME();
#endif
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

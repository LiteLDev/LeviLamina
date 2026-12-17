#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/client/gui/oreui/binding/properties/menus/StorageContentCommonProperties.h"
#include "mc/client/storagemanager/ContentType.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class GameDependencies; }
namespace OreUI { class IResourceAllowList; }
namespace StorageManager { class WorldConverter; }
// clang-format on

namespace OreUI {

class OldWorldsQuery : public ::OreUI::QueryBase<::OreUI::OldWorldsQuery> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::StorageManager::WorldConverter>        mStorageWorldConverter;
    ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> mResourceAllowList;
    ::Bedrock::PubSub::Subscription                            mOldWorldsFetchedSubscription;
    ::StorageManager::ContentType                              mType;
    ::OreUI::StorageContentCommonProperties                    mCommon;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~OldWorldsQuery() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI OldWorldsQuery(::OreUI::GameDependencies const& game, ::std::string const& type);

    MCNAPI void _updateOldWorlds(::StorageManager::ContentType contentType);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    OldWorldsQuery();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::GameDependencies const& game, ::std::string const& type);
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

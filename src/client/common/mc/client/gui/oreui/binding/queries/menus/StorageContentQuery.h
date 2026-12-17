#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/client/gui/oreui/binding/properties/menus/StorageContentCommonProperties.h"
#include "mc/client/storagemanager/ContentType.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/platform/brstd/flat_map.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class GameDependencies; }
namespace OreUI { class IResourceAllowList; }
namespace OreUI { class StorageContentItem; }
namespace StorageManager { class ContentItemProvider; }
namespace World { class IWorldCloudSyncer; }
// clang-format on

namespace OreUI {

class StorageContentQuery : public ::OreUI::QueryBase<::OreUI::StorageContentQuery> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::StorageManager::ContentItemProvider>   mStorageContentItemProvider;
    ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> mResourceAllowList;
    ::World::IWorldCloudSyncer&                                mWorldCloudSyncer;
    ::Bedrock::PubSub::Subscription                            mStorageCollectionReloadSubscription;
    ::Bedrock::PubSub::Subscription                            mContentItemSelectionSubscription;
    ::brstd::flat_map<
        uint64,
        ::std::reference_wrapper<::OreUI::StorageContentItem>,
        ::std::less<uint64>,
        ::std::vector<uint64>,
        ::std::vector<::std::reference_wrapper<::OreUI::StorageContentItem>>>
                                            mContentItemMap;
    ::StorageManager::ContentType           mType;
    ::OreUI::StorageContentCommonProperties mCommon;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~StorageContentQuery() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI StorageContentQuery(::OreUI::GameDependencies const& game, ::std::string const& type);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StorageContentQuery& operator=(StorageContentQuery const&);
    StorageContentQuery();
    StorageContentQuery(StorageContentQuery const&);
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

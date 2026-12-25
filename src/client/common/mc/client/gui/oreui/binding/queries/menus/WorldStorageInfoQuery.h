#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/gui/oreui/binding/properties/PropertyVector.h"
#include "mc/client/storagemanager/ContentType.h"
#include "mc/client/world/SyncState.h"
#include "mc/deps/core/file/PathBuffer.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class GameDependencies; }
namespace OreUI { class IResourceAllowList; }
namespace StorageManager { class IWorldProvider; }
namespace World { class IWorldCloudSyncer; }
// clang-format on

namespace OreUI {

class WorldStorageInfoQuery : public ::OreUI::QueryBase<::OreUI::WorldStorageInfoQuery> {
public:
    // member variables
    // NOLINTBEGIN
    ::StorageManager::ContentType                                                     mType;
    ::std::unique_ptr<::StorageManager::IWorldProvider>                               mWorldProvider;
    ::Bedrock::PubSub::Subscription                                                   mWorldDataChangedSubscription;
    ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList>                        mResourceAllowList;
    ::World::IWorldCloudSyncer&                                                       mWorldCloudSyncer;
    ::Core::PathBuffer<::std::string>                                                 mWorldsBasePath;
    ::OreUI::Property<::std::string, ::std::string>                                   mWorldId;
    ::OreUI::Property<::std::string, ::std::string>                                   mName;
    ::OreUI::Property<::std::string, ::std::string>                                   mSize;
    ::OreUI::Property<::std::optional<::std::string>, ::std::optional<::std::string>> mImagePath;
    ::OreUI::Property<::std::string, ::std::string>                                   mGameType;
    ::OreUI::Property<::std::optional<::std::string>, ::std::optional<::std::string>> mCreationDate;
    ::OreUI::Property<::std::string, ::std::string>                                   mLastSaveDate;
    ::OreUI::Property<::std::optional<::World::SyncState>, ::std::optional<::World::SyncState>> mCloudSyncState;
    ::OreUI::PropertyVector<::std::string, ::std::string>                                       mStorageLocations;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WorldStorageInfoQuery() /*override*/;

    virtual void update(double time) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI WorldStorageInfoQuery(
        ::OreUI::GameDependencies const& game,
        ::std::string const&             worldId,
        ::std::string const&             type
    );

    MCNAPI void _tryUpdateCloudProperties();

    MCNAPI void _tryUpdateProperties();

    MCNAPI void _updateCloudProperties(::std::optional<::World::SyncState> syncState);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WorldStorageInfoQuery& operator=(WorldStorageInfoQuery const&);
    WorldStorageInfoQuery();
    WorldStorageInfoQuery(WorldStorageInfoQuery const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void*
    $constructor(::OreUI::GameDependencies const& game, ::std::string const& worldId, ::std::string const& type);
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

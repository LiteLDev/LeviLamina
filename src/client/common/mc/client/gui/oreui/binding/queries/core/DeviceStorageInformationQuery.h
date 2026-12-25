#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/deps/core/file/LevelStorageState.h"
#include "mc/deps/core/file/StorageAreaStateListener.h"
#include "mc/deps/core/minecraft/threading/EnableQueueForMainThread.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
namespace Core { class FileStorageArea; }
namespace OreUI { class GameDependencies; }
// clang-format on

namespace OreUI {

class DeviceStorageInformationQuery : public ::OreUI::QueryBase<::OreUI::DeviceStorageInformationQuery>,
                                      public ::Core::StorageAreaStateListener,
                                      public ::Bedrock::Threading::EnableQueueForMainThread {
public:
    // DeviceStorageInformationQuery inner types declare
    // clang-format off
    class ThrottledUpdater;
    // clang-format on

    // DeviceStorageInformationQuery inner types define
    class ThrottledUpdater {
    public:
        // ThrottledUpdater inner types define
        using Duration = ::std::chrono::seconds;

    public:
        // member variables
        // NOLINTBEGIN
        ::std::function<void()>                 mCallable;
        ::std::chrono::seconds                  mDuration;
        ::std::chrono::steady_clock::time_point mLastUpdate;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ThrottledUpdater();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::DeviceStorageInformationQuery::ThrottledUpdater mStorageUpdater;
    ::Bedrock::PubSub::Subscription                          mDeleteContentSubscription;
    ::OreUI::Property<bool, bool>                            mIsUsingExternalStorage;
    ::OreUI::Property<bool, bool>                            mIsUsingAppDataStorage;
    ::OreUI::Property<float, float>                          mStorageSize;
    ::OreUI::Property<float, float>                          mStorageUsed;
    ::OreUI::Property<::std::string, ::std::string>          mStorageAvailableSize;
    ::OreUI::Property<bool, bool>                            mSupportsSizeQuery;
    ::OreUI::Property<bool, bool>                            mIsStorageFull;
    ::OreUI::Property<bool, bool>                            mIsStorageLow;
    bool                                                     mRunOnMarketplaceStorage;
    ::OreUI::Property<bool, bool>                            mIsUsingMarketplaceStorage;
    ::OreUI::Property<float, float>                          mMarketplaceStorageSize;
    ::OreUI::Property<float, float>                          mMarketplaceStorageUsed;
    ::OreUI::Property<::std::string, ::std::string>          mMarketplaceStorageAvailableSize;
    ::OreUI::Property<bool, bool>                            mIsMarketplaceStorageFull;
    ::OreUI::Property<bool, bool>                            mIsMarketplaceStorageLow;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DeviceStorageInformationQuery() /*override*/;

    virtual void update(double time) /*override*/;

    virtual void onLowDiskSpace(bool, uint64) /*override*/;

    virtual void onOutOfDiskSpace(bool, uint64) /*override*/;

    virtual void onExtendDiskSpace(
        bool,
        ::std::weak_ptr<::Core::FileStorageArea> const&,
        uint64,
        ::std::function<void()>
    ) /*override*/;

    virtual void onCriticalDiskError(bool, ::Core::LevelStorageState const&) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit DeviceStorageInformationQuery(::OreUI::GameDependencies const& game);

    MCNAPI void _updateProperties();

    MCNAPI void callOnBothStorageAreas(
        ::std::function<void(::std::shared_ptr<::Core::FileStorageArea>)> onSuccess,
        ::std::function<void()>                                           onFailure
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DeviceStorageInformationQuery(::OreUI::DeviceStorageInformationQuery const&) = default;

    DeviceStorageInformationQuery(::OreUI::DeviceStorageInformationQuery&&) = default;

    ::OreUI::DeviceStorageInformationQuery& operator=(::OreUI::DeviceStorageInformationQuery const&) = default;

    ::OreUI::DeviceStorageInformationQuery& operator=(::OreUI::DeviceStorageInformationQuery&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DeviceStorageInformationQuery();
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
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $update(double time);

    MCNAPI void $onLowDiskSpace(bool, uint64);

    MCNAPI void $onOutOfDiskSpace(bool, uint64);

    MCNAPI void
    $onExtendDiskSpace(bool, ::std::weak_ptr<::Core::FileStorageArea> const&, uint64, ::std::function<void()>);

    MCNAPI void $onCriticalDiskError(bool, ::Core::LevelStorageState const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForEnableQueueForMainThread();

    MCNAPI static void** $vftableForStorageAreaStateListener();

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

} // namespace OreUI

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/platform/FileStorageDirectory.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/world/level/LevelListCacheObserver.h"

// auto generated forward declare list
// clang-format off
class GenericEntitlementChangeListener;
class IEntitlementManager;
class ILevelListCache;
class OptionRegistry;
class TrialManager;
struct LevelSummary;
// clang-format on

namespace World {

class LocalWorldList : public ::LevelListCacheObserver {
public:
    // member variables
    // NOLINTBEGIN
    ::ILevelListCache&                                    mLevelListCache;
    ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager>  mEntitlementManager;
    ::std::shared_ptr<::OptionRegistry>                   mOptions;
    ::Bedrock::PubSub::Subscription                       mStorageOptionSubscription;
    ::std::shared_ptr<::GenericEntitlementChangeListener> mEntitlementChangeListener;
    bool                                                  mOtherStorageContainsWorlds;
    bool                                                  mHasCompletedStorageCheck;
    ::FileStorageDirectory                                mLastFileStorageDirectory;
    bool const                                            mIsEditorMode;
    bool                                                  mIsDirty;
    bool                                                  mLevelListCacheDirty;
    bool                                                  mAreTrialWorldsHidden;
    ::std::vector<::LevelSummary>                         mLocalWorldList;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~LocalWorldList() /*override*/;

    virtual void onLevelAdded(::std::string const& levelId, ::LevelListCacheObserver::LevelAddedType type) /*override*/;

    virtual void onLevelUpdated(::std::string const& levelId) /*override*/;

    virtual void onLevelDeleted(::std::string const& levelId) /*override*/;

    virtual void onSummaryUpdated(::std::string const& levelId) /*override*/;

    virtual void onStorageChanged() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI LocalWorldList(
        ::ILevelListCache&                                   levelListCache,
        ::std::shared_ptr<::OptionRegistry>                  options,
        ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager> entitlementManager,
        bool                                                 isEditorMode
    );

    MCNAPI void _checkIfOtherStorageContainsWorlds();

    MCNAPI void
    _filterWorlds(::std::vector<::LevelSummary>& worlds, ::TrialManager const& trialManager, bool isEditorMode);

#if defined(LL_PLAT_A)
    MCNAPI bool const getOtherStorageContainsWorlds() const;

    MCNAPI ::std::vector<::LevelSummary> const& getWorlds() const;

    MCNAPI bool isDirty() const;
#endif

    MCNAPI void onEntitlementRefresh();

    MCNAPI void update(::TrialManager const& trialManager);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LocalWorldList& operator=(LocalWorldList const&);
    LocalWorldList();
    LocalWorldList(LocalWorldList const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::ILevelListCache&                                   levelListCache,
        ::std::shared_ptr<::OptionRegistry>                  options,
        ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager> entitlementManager,
        bool                                                 isEditorMode
    );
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
    MCNAPI void $onLevelAdded(::std::string const& levelId, ::LevelListCacheObserver::LevelAddedType type);

    MCNAPI void $onLevelUpdated(::std::string const& levelId);

    MCNAPI void $onLevelDeleted(::std::string const& levelId);

    MCNAPI void $onSummaryUpdated(::std::string const& levelId);

    MCNAPI void $onStorageChanged();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace World

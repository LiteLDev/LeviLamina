#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/models/WorldSeedModel.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class ContentCatalogService;
class DateManager;
namespace OreUI { class IResourceAllowList; }
namespace Social { class IUserManager; }
// clang-format on

class WorldSeedCatalogModel {
public:
    // WorldSeedCatalogModel inner types declare
    // clang-format off
    struct WorldSeedFilteredLookup;
    // clang-format on

    // WorldSeedCatalogModel inner types define
    struct WorldSeedFilteredLookup {
    public:
        // member variables
        // NOLINTBEGIN
        int           contentIndex;
        uint64        startStringIndex;
        ::std::string matchedText;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI ~WorldSeedFilteredLookup();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList>      mResourceAllowList;
    ::std::vector<::WorldSeedModel>                                 mWorldSeedModels;
    ::WorldSeedModel                                                mInvalidWorldSeedModel;
    ::std::string                                                   mWorldSeedFilter;
    ::std::vector<::WorldSeedCatalogModel::WorldSeedFilteredLookup> mFilteredWorldSeedModels;
    ::std::unique_ptr<::ContentCatalogService>                      mContentCatalogService;
    ::std::shared_ptr<bool>                                         mExistenceTracker;
    bool                                                            mDirty;
    bool                                                            mFailedToFetch;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI WorldSeedCatalogModel(
        ::Bedrock::NotNullNonOwnerPtr<::DateManager const>                dateManager,
        ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager> const&      userManager,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> const& resourceAllowList
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI WorldSeedCatalogModel(
        ::Bedrock::NotNullNonOwnerPtr<::DateManager const> const          dateManager,
        ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager> const&      userManager,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> const& resourceAllowList
    );
#endif

    MCNAPI ~WorldSeedCatalogModel();

    MCNAPI void _filterWorldSeedModels();

#if defined(LL_PLAT_A)
    MCNAPI bool failedFetch() const;
#endif

    MCNAPI void fetch();

#if defined(LL_PLAT_A)
    MCNAPI int getNumWorldSeedModels();

    MCNAPI ::WorldSeedModel& getWorldSeedModel(int index);

    MCNAPI ::std::vector<::WorldSeedModel>& getWorldSeedModels();
#endif

    MCNAPI void setWorldSeedsNameFilter(::std::string const& filter);

#if defined(LL_PLAT_A)
    MCNAPI bool update();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WorldSeedCatalogModel();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::DateManager const>                dateManager,
        ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager> const&      userManager,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> const& resourceAllowList
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::DateManager const> const          dateManager,
        ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager> const&      userManager,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> const& resourceAllowList
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/world/PackCollection.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class IEntitlementManager;
class LevelDataWrapper;
namespace OreUI { class IResourceAllowList; }
namespace World { struct PackDetails; }
namespace World { struct WorldPacksData; }
// clang-format on

namespace OreUI {

struct LevelPackBindings {
public:
    // member variables
    // NOLINTBEGIN
    bool                                                       mIsDirty;
    ::LevelDataWrapper*                                        mWorldData;
    ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager>       mEntitlementManager;
    ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> mResourceAllowList;
    bool                                                       mIsTrialMode;
    ::World::PackCollection                                    mTexturePacks;
    ::World::PackCollection                                    mBehaviorPacks;
    bool                                                       mIsRealmsPlusSubscriptionActive;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~LevelPackBindings();

    MCNAPI ::std::vector<::World::PackDetails> const& getActiveBehaviorPacks() const;

    MCNAPI ::std::vector<::World::PackDetails> const& getActiveTexturePacks() const;

    MCNAPI ::std::vector<::World::PackDetails> const& getAvailableBehaviorPacks() const;

    MCNAPI ::std::vector<::World::PackDetails> const& getAvailableTexturePacks() const;

    MCNAPI ::std::vector<::World::PackDetails> const& getGlobalTexturePacks() const;

    MCNAPI ::std::vector<::World::PackDetails> const& getRealmsTexturePacks() const;

    MCNAPI ::std::vector<::World::PackDetails> const& getUnownedTexturePacks() const;

    MCNAPI bool isRealmsPlusSubscriptionActive();

    MCNAPI bool isRealmsPlusSupported() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LevelPackBindings(
        ::World::WorldPacksData const&,
        ::LevelDataWrapper&,
        bool,
        ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager>,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LevelPackBindings();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static void _addPackIconPathToAllowList(
        ::World::PackCollection&                                   packCollection,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> resourceAllowList
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace OreUI

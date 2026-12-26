#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/resource/PackType.h"
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#if defined(LL_PLAT_A)
#include "mc/deps/game_refs/WeakRef.h"
#endif
#include "mc/deps/resource_processing/util/MinecraftDocumentInput.h"
#include "mc/resources/PackLoadInfo.h"
#include "mc/util/BaseGameVersion.h"
#include "mc/world/item/Item.h"
#include "mc/world/item/ItemTag.h"
#include "mc/world/item/registry/ItemRegistrationState.h"
#include "mc/world/item/registry/ItemRegistryRef.h"

// auto generated forward declare list
// clang-format off
class ActorInfoRegistry;
#if defined(LL_PLAT_A)
class Block;
#endif
#if !defined(LL_PLAT_A)
class BlockDefinitionGroup;
#endif
#if defined(LL_PLAT_A)
class BlockType;
#endif
class CreativeItemRegistry;
class Experiments;
#if defined(LL_PLAT_A)
class IContainerRegistryAccess;
class IContainerRegistryTracker;
class IDynamicContainerSerialization;
#endif
class IEducationOptions;
class IMinecraftEventing;
class ItemEventResponseFactory;
class LevelData;
class LinkedAssetValidator;
class ResourcePackManager;
namespace Bedrock::PubSub { template <typename T0, typename T1, auto T2> class Publisher; }
namespace Bedrock::PubSub::ThreadModel { struct MultiThreaded; }
namespace ItemLoaderTraits { struct Loader; }
namespace Puv { class Input; }
namespace cereal { struct ReflectionCtx; }
struct ItemData;
#if !defined(LL_PLAT_S)
struct ItemIconInfo;
#endif
struct ItemParseContext;
struct ItemRegistryComplexAlias;
template <typename T0> class SharedPtr;
template <typename T0> class WeakPtr;
// clang-format on

class ItemRegistry : public ::std::enable_shared_from_this<::ItemRegistry> {
public:
    // ItemRegistry inner types declare
    // clang-format off
    struct ItemAlias;
    struct ItemHashAlias;
    struct LoadedItemAsset;
    struct ItemLoadResult;
    struct ParsedName;
    // clang-format on

    // ItemRegistry inner types define
#if !defined(LL_PLAT_A)
    using CreativeItemsServerInitCallbackSignature = void(
        ::ItemRegistryRef,
        ::BlockDefinitionGroup const&,
        ::CreativeItemRegistry*,
        ::BaseGameVersion const&,
        ::Experiments const&,
        ::ResourcePackManager const&,
        ::cereal::ReflectionCtx const&,
        ::Bedrock::NonOwnerPointer<::LinkedAssetValidator>,
        ::IMinecraftEventing&,
        ::IEducationOptions const&
    );
#endif

    struct ItemAlias {
    public:
        // member variables
        // NOLINTBEGIN
        ::HashedString    currentName;
        ::BaseGameVersion sinceVersion;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~ItemAlias();
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ItemAlias() = default;

        ItemAlias(::HashedString const&, ::BaseGameVersion const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct ItemHashAlias {
    public:
        // member variables
        // NOLINTBEGIN
        uint64            aliasName;
        ::BaseGameVersion sinceVersion;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ItemHashAlias() = default;

        ItemHashAlias(uint64, ::BaseGameVersion const&);
        // NOLINTEND
    };

    struct LoadedItemAsset {
    public:
        // member variables
        // NOLINTBEGIN
        ::Bedrock::Resources::MinecraftDocumentInput  mDocumentInput;
        ::PackType                                    mPackType;
        ::PackLoadInfo                                mPackLoadInfo;
        ::std::shared_ptr<::ItemEventResponseFactory> mEventResponseFactory;
        ::std::string                                 mLoadedPackName;
        bool                                          mIsComponentBased;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~LoadedItemAsset();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct ItemLoadResult {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::optional<::ItemRegistry::LoadedItemAsset> mLoadedItemAsset;
        ::std::string                                    mError;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~ItemLoadResult();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct ParsedName {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string mItemIdentifier;
        ::std::string mParsedNamespace;
        ::std::string mParsedName;
        int           mAux;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        LL_PLATVAL_CA(MCAPI, MCNAPI) ~ParsedName();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        LL_PLATVAL_CA(MCFOLD, MCNAPI) void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::gsl::not_null<::std::unique_ptr<::cereal::ReflectionCtx>>          mCerealContext;
    ::Bedrock::NonOwnerPointer<::LinkedAssetValidator>                   mValidator;
    ::gsl::not_null<::std::unique_ptr<::ItemLoaderTraits::Loader>>       mDocumentLoader;
    ::std::vector<::SharedPtr<::Item>>                                   mItemRegistry;
    ::std::unordered_map<int, ::WeakPtr<::Item>>                         mIdToItemMap;
    ::std::unordered_map<::HashedString, ::WeakPtr<::Item>>              mNameToItemMap;
    ::std::unordered_map<::HashedString, ::WeakPtr<::Item>>              mTileNamespaceToItemMap;
    ::std::unordered_map<::HashedString, ::WeakPtr<::Item>>              mTileItemNameToItemMap;
    ::std::unordered_map<::HashedString, ::ItemRegistry::ItemAlias>      mItemAliasLookupMap;
    ::std::unordered_map<uint64, ::ItemRegistry::ItemHashAlias>          mReverseAliasLookupMap;
    ::std::unordered_map<uint64, ::ItemRegistry::ItemHashAlias>          mReverseFullNameAliasLookupMap;
    ::std::unordered_map<::HashedString, ::ItemRegistryComplexAlias>     mComplexAliasLookupMap;
    ::std::unordered_map<short, ::HashedString>                          mLegacyIDToNameMap;
    short                                                                mMaxItemID;
    ::std::vector<::HashedString>                                        mAttachableDefinitions;
    ::std::unordered_map<::ItemTag, ::std::unordered_set<::Item const*>> mTagToItemsMap;
    ::std::unordered_set<::Item const*> const                            mEmptyItemSet;
    bool                                                                 mServerInitializingCreativeItems;
    ::ItemRegistrationState                                              mItemRegistrationState;
    ::std::function<void(::ItemRegistryRef)>                             mExtraItemInitCallback;
    ::std::unique_ptr<::Bedrock::PubSub::Publisher<void(), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0>>
                                                              mFinishedInitServerPublisher;
    ::std::shared_ptr<::std::atomic<int>>                     mCanUpdateTags;
    ::std::vector<::SharedPtr<::Item>>                        mDeadItemRegistry;
    bool                                                      mAddToPreRegistry;
    ::std::unordered_map<::HashedString, ::SharedPtr<::Item>> mHardcodedVanillaItemPreRegistry;
    ::BaseGameVersion                                         mWorldBaseGameVersion;
    bool                                                      mCheckForItemWorldCompatibility;
    ::std::shared_ptr<::std::mutex>                           mCompatibilityCheckMutex;
    ::std::unique_ptr<::CreativeItemRegistry>                 mCreativeItemRegistry;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ItemRegistry();

    MCNAPI ~ItemRegistry();

#if !defined(LL_PLAT_S)
    MCNAPI void _bindBetaItemTypes(::Experiments const& experiments);

    MCNAPI void _movePreRegistryToMainRegistry();

    MCNAPI void _populateVanillaItemVersionMap(
        ::ItemRegistry::LoadedItemAsset const& loadedItemAsset,
        ::ItemParseContext&                    parseContext
    );
#endif

    MCNAPI void _preRegisterItem(::HashedString const& itemName, ::SharedPtr<::Item> item);

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI)::WeakPtr<::Item> _registerOrPromoteItem(
        ::HashedString const&          itemName,
        bool                           isComponentBased,
        ::cereal::ReflectionCtx const& ctx
    );
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ItemRegistry::ParsedName _tryParseItemName(::Puv::Input const& input);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ItemRegistryRef::LoadedItem _tryRegisterAndInitItem(
        ::ItemRegistry::LoadedItemAsset const& loadedItemAsset,
        ::ItemParseContext&                    parseContext
    );

    MCNAPI void addItemToTagMap(::Item const& item);

    MCNAPI void alterAvailableCreativeItems(::ActorInfoRegistry* registry, ::LevelData& levelData);

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void buildClientRegistryFromServer(
        ::std::vector<::ItemData> const& serverItemData,
        ::Experiments const&             experiments,
        ::BaseGameVersion const&         baseGameVersion,
        ::IEducationOptions const&       educationOptions
    );
#endif

#if !defined(LL_PLAT_C)
    MCNAPI void buildServerRegistry(
        ::Experiments const&                               experiments,
        ::BaseGameVersion const&                           baseGameVersion,
        ::IEducationOptions const&                         educationOptions,
        ::ResourcePackManager*                             rpm,
        ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> validator,
        ::IMinecraftEventing&                              eventing
    );
#endif

    MCNAPI void clearItemAndCreativeItemRegistry();

#if !defined(LL_PLAT_S)
    MCNAPI void findAllAttachableDefinitions();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void finishedRegistration(::Experiments const& experiments);
#endif

    MCNAPI ::std::vector<::std::reference_wrapper<::HashedString const>> const&
    getComplexAliasSplitNames(::HashedString const& oldName) const;

#if !defined(LL_PLAT_A)
    MCFOLD ::WeakPtr<::Item> getItem(::HashedString const& id);

    MCAPI ::WeakPtr<::Item> getItem(short id);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::WeakPtr<::Item> getItem(short const id);
#endif

    MCNAPI ::std::pair<::HashedString, int> getNameFromAlias(::HashedString const& name, int aux) const;

#if defined(LL_PLAT_A)
    MCNAPI ::HashedString getNameFromLegacyID(short id);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI bool isComplexAlias(::HashedString const& oldName) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::WeakPtr<::Item> lookupByName(::HashedString const& inString) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::WeakPtr<::Item> lookupByName(int& inOutItemAux, ::std::string_view inString) const;

    LL_PLATVAL_CA(
        MCAPI,
        MCNAPI
    )::WeakPtr<::Item> lookupByName(int& outItemId, int& inOutItemAux, ::std::string_view inString) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::WeakPtr<::Item> lookupByNameNoAlias(::std::string_view inString) const;

    MCNAPI ::WeakPtr<::Item> lookupByNameNoParsing(int& inOutItemAux, ::HashedString const& fullName) const;

#if !defined(LL_PLAT_A)
    MCNAPI ::WeakPtr<::Item> lookupByVanillaName(::HashedString const& inString) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void onLevelInit(
        ::WeakRef<::IDynamicContainerSerialization> containerSerialization,
        ::WeakRef<::IContainerRegistryAccess>       containerAccess,
        ::WeakRef<::IContainerRegistryTracker>      containerTracker
    );
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void populateClientItemData(
        ::ResourcePackManager& resourcePackManager,
        ::Experiments const&   experiments,
        ::std::optional<::ItemIconInfo> (*iconFactory)(::std::string const&, int)
    );
#endif

    MCNAPI void
    registerAlias(::HashedString const& alias, ::HashedString const& name, ::BaseGameVersion const& fromVersion);

    MCNAPI ::WeakPtr<::Item>
    registerComplexAlias(::HashedString const& alias, ::ItemRegistryComplexAlias const& complexAlias);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void registerItem(::SharedPtr<::Item> item);

#if defined(LL_PLAT_A)
    MCNAPI void registerLegacyID(::HashedString const& name, short id);
#endif

    MCNAPI void registerLegacyMapping(
        ::HashedString const&    alias,
        ::HashedString const&    name,
        ::BaseGameVersion const& fromVersion
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI) void registerValidatorIdentifier(::std::string const& str);

#if !defined(LL_PLAT_A)
    MCNAPI uint64 remapToFullLegacyNameByHash(uint64 newHash);

    MCNAPI uint64 remapToLegacyNameByHash(uint64 newHash);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setCheckForItemWorldCompatibility(bool value);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void shutdown();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void unregisterItem(::HashedString const& itemName);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::vector<::std::string> validateServerItemComponents(
        ::std::vector<::ItemData> const& items
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ItemRegistry(::ItemRegistry const&) = default;

    ItemRegistry(::ItemRegistry&&) = default;

    ::ItemRegistry& operator=(::ItemRegistry const&) = default;

    ::ItemRegistry& operator=(::ItemRegistry&&) = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static ::std::vector<::ItemRegistry::LoadedItemAsset> _loadAllItemAssets(
        ::ResourcePackManager const&   resourcePackManager,
        ::Experiments const&           experiments,
        ::cereal::ReflectionCtx const& ctx
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static short getBlockItemId(::Block const& block);

    MCNAPI static short getBlockItemId(::BlockType const& block);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

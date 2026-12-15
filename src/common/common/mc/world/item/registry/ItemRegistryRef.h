#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/deps/puv/puv_load_data/LoadResultWithTiming.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class ActorInfoRegistry;
#endif
class BaseGameVersion;
class BlockDefinitionGroup;
#if !defined(LL_PLAT_S)
class BlockPalette;
class CreativeContentPacket;
#endif
class CreativeItemRegistry;
class Experiments;
class HashedString;
class IContainerRegistryAccess;
class IContainerRegistryTracker;
class IDynamicContainerSerialization;
class IEducationOptions;
class IMinecraftEventing;
class Item;
class ItemInstance;
class ItemRegistry;
#if defined(LL_PLAT_A)
class LevelData;
#endif
class LinkedAssetValidator;
class ResourcePackManager;
#if defined(LL_PLAT_A)
class ServerScriptManager;
#endif
class TagUpdateToken;
#if defined(LL_PLAT_A)
namespace Bedrock::PubSub { template <typename T0> class Connector; }
#endif
namespace cereal { struct ReflectionCtx; }
#if defined(LL_PLAT_A)
struct ItemData;
struct ItemIconInfo;
#endif
struct ItemRegistryComplexAlias;
struct ItemTag;
template <typename T0> class WeakPtr;
// clang-format on

class ItemRegistryRef {
public:
    // ItemRegistryRef inner types declare
    // clang-format off
    struct LoadedItem;
    class LockGuard;
    // clang-format on

    // ItemRegistryRef inner types define
#if !defined(LL_PLAT_A)
    using CreativeItemsServerInitCallbackSignature = void(
        ::ItemRegistryRef,
        ::BlockDefinitionGroup const&,
        ::CreativeItemRegistry*,
        ::BaseGameVersion const&,
        ::Experiments const&,
        ::ResourcePackManager const&,
        ::cereal::ReflectionCtx const&,
        ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> const,
        ::IMinecraftEventing&,
        ::IEducationOptions const&
    );
#endif

    struct LoadedItem {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8>          mItem;
        ::PuvLoadData::LoadResultWithTiming mTiming;
        // NOLINTEND
    };

    class LockGuard {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::shared_ptr<::std::mutex> mMutex;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI explicit LockGuard(::std::shared_ptr<::std::mutex> mutex);
#endif

        MCNAPI ~LockGuard();
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        LockGuard() = default;

#if defined(LL_PLAT_A)
        explicit LockGuard(::std::shared_ptr<::std::mutex> mutex);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void* $constructor(::std::shared_ptr<::std::mutex> mutex);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::weak_ptr<::ItemRegistry> mWeakRegistry;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ItemRegistryRef();

    MCNAPI explicit ItemRegistryRef(::std::weak_ptr<::ItemRegistry> registry);

    MCNAPI ~ItemRegistryRef();

    MCNAPI ::std::shared_ptr<::ItemRegistry> _lockRegistry() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void addItemToTagMap(::Item const& item) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::TagUpdateToken allowTagUpdate() const;

#if defined(LL_PLAT_A)
    MCNAPI void alterAvailableCreativeItems(::ActorInfoRegistry* infoRegistry, ::LevelData& levelData) const;

    MCNAPI void bindDynamicScriptTypes(::ServerScriptManager& scripts) const;

    MCNAPI void buildClientRegistryFromServer(
        ::std::vector<::ItemData> const& serverItemData,
        ::Experiments const&             experiments,
        ::BaseGameVersion const&         baseGameVersion,
        ::IEducationOptions const&       educationOptions
    ) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void buildServerRegistry(
        ::Experiments const&                               experiments,
        ::BaseGameVersion const&                           baseGameVersion,
        ::IEducationOptions const&                         educationOptions,
        ::ResourcePackManager*                             rpm,
        ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> validator,
        ::IMinecraftEventing&                              eventing
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI bool canUpdateTags() const;
#endif

    MCNAPI ::Bedrock::NonOwnerPointer<::cereal::ReflectionCtx const> cerealContext() const;

    MCNAPI void clearDeadItemRegistry() const;

#if defined(LL_PLAT_A)
    MCNAPI void findAllAttachableDefinitions() const;
#endif

    MCNAPI ::std::vector<::std::reference_wrapper<::HashedString const>> const&
    getComplexAliasSplitNames(::HashedString const& oldName) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Bedrock::NonOwnerPointer<::CreativeItemRegistry> getCreativeItemRegistry();

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::NonOwnerPointer<::CreativeItemRegistry const> getCreativeItemRegistry() const;
#endif

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::WeakPtr<::Item> getItem(::HashedString const& id) const;

#if !defined(LL_PLAT_A)
    MCAPI ::WeakPtr<::Item> getItem(short itemId) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::WeakPtr<::Item> getItem(short const itemId) const;

    MCNAPI int getItemCount() const;

    MCNAPI uint getMaxItemID() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::HashedString getNameFromLegacyID(short id) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::unordered_map<::HashedString, ::WeakPtr<::Item>> const& getNameToItemMap() const;

    MCNAPI ::BaseGameVersion getWorldBaseGameVersion() const;

#if !defined(LL_PLAT_S)
    MCNAPI void initCreativeItemsClient(
        ::CreativeContentPacket const& creativeContentPacket,
        ::BlockPalette const&          blockPalette
    ) const;
#endif

    MCNAPI void initCreativeItemsServer(
        ::BlockDefinitionGroup const&                      blockDefinitionGroup,
        ::Experiments const&                               experiment,
        ::ResourcePackManager const&                       resourcePackManager,
        ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> validator,
        ::IMinecraftEventing&                              eventing,
        ::IEducationOptions const&                         educationOptions,
        ::std::function<void(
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
        )>                                                 registerCallback
    ) const;

    MCNAPI bool isComplexAlias(::HashedString const& oldName) const;

    MCNAPI bool isCreativeItem(::ItemInstance const& itemInstance) const;

#if defined(LL_PLAT_A)
    MCNAPI bool isRegistryInitialized() const;

    MCNAPI bool isServerInitializingCreativeItems() const;

    MCNAPI bool isValid() const;
#endif

    MCNAPI ::ItemRegistryRef::LockGuard lockItemWorldCompatibilityMutex() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::WeakPtr<::Item> lookupByName(::HashedString const& inString) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::WeakPtr<::Item> lookupByName(int& outItemAux, ::std::string_view inString) const;

    LL_PLATVAL_CA(
        MCAPI,
        MCNAPI
    )::WeakPtr<::Item> lookupByName(int& outItemId, int& outItemAux, ::std::string_view inString) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::WeakPtr<::Item> lookupByNameNoAlias(::HashedString const& inString) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::WeakPtr<::Item> lookupByNameNoAlias(::std::string_view inString) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::WeakPtr<::Item> lookupByNameNoParsing(
        int&                  inOutItemAux,
        ::HashedString const& fullName
    ) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::unordered_set<::Item const*> lookupByTag(::ItemTag const& tag) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::WeakPtr<::Item> lookupByVanillaName(::HashedString const& inString) const;

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::PubSub::Connector<void()>* onFinishedInitServer() const;
#endif

    MCNAPI void onLevelInit(
        ::WeakRef<::IDynamicContainerSerialization> containerSerialization,
        ::WeakRef<::IContainerRegistryAccess>       containerAccess,
        ::WeakRef<::IContainerRegistryTracker>      containerTracker
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI void populateClientItemData(
        ::ResourcePackManager& packManager,
        ::Experiments const&   experiments,
        ::std::optional<::ItemIconInfo> (*iconFactory)(::std::string const&, int)
    ) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void registerAlias(
        ::HashedString const&    alias,
        ::HashedString const&    name,
        ::BaseGameVersion const& fromVersion
    ) const;

    MCNAPI ::WeakPtr<::Item>
    registerComplexAlias(::HashedString const& alias, ::ItemRegistryComplexAlias const& complexAlias) const;

    MCNAPI void registerExtraItemInitCallback(::std::function<void(::ItemRegistryRef)> callback) const;

    MCNAPI void registerLegacyID(::HashedString const& name, short id) const;

    MCNAPI void registerLegacyMapping(
        ::HashedString const&    alias,
        ::HashedString const&    name,
        ::BaseGameVersion const& fromVersion
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI uint64 remapToFullLegacyNameByHash(uint64 const newHash) const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI uint64 remapToLegacyNameByHash(uint64 newHash) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI uint64 remapToLegacyNameByHash(uint64 const newHash) const;
#endif

    MCNAPI void setCheckForItemWorldCompatibility(bool value) const;

#if defined(LL_PLAT_A)
    MCNAPI void setServerInitializingCreativeItems(bool value) const;

    MCNAPI bool shouldCheckForItemWorldCompatibility() const;

    MCNAPI void shutdown() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void unregisterItem(::HashedString const& itemName) const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::std::string> validateServerItemComponents(::std::vector<::ItemData> const& itemData);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ItemRegistryRef() = default;

    explicit ItemRegistryRef(::std::weak_ptr<::ItemRegistry> registry);

    ~ItemRegistryRef() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::std::weak_ptr<::ItemRegistry> registry);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

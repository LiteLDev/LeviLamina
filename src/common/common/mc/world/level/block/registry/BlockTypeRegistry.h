#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/sem_ver/SemVersion.h"
#include "mc/deps/core/string/HashedString.h"
#if defined(LL_PLAT_A)
#include "mc/deps/core/utility/NonOwnerPointer.h"
#endif
#include "mc/util/BaseGameVersion.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockType;
#if defined(LL_PLAT_A)
class Experiments;
#endif
#if !defined(LL_PLAT_S)
class LinkedAssetValidator;
#endif
class ServerScriptManager;
namespace Bedrock { template <typename T0> class Owner; }
namespace VoxelShapes { class VoxelShapeRegistry; }
#if !defined(LL_PLAT_S)
namespace brstd { template <typename T0, typename T1> class function_ref; }
#endif
// clang-format on

class BlockTypeRegistry {
public:
    // BlockTypeRegistry inner types declare
    // clang-format off
    struct BlockComplexAliasBlockState;
    class BlockComplexAliasContent;
    struct DirectAccessBlocks;
    struct LookupByNameImplReturnType;
    // clang-format on

    // BlockTypeRegistry inner types define
    enum class LookupByNameImplResolve : int {
        BlockType = 0,
        Block     = 1,
    };

    using BlockAliasLookupMap = ::std::unordered_map<::HashedString, ::HashedString>;

    using BlockComplexAliasCallback = ::std::function<::Block const*(int)>;

    using BlockComplexAliasLookupMap = ::entt::dense_map<::HashedString, ::BlockTypeRegistry::BlockComplexAliasContent>;

    using BlockComplexAliasPostSplitBlockNames = ::std::vector<::std::reference_wrapper<::HashedString const>>;

    using BlockComplexAliasPostSplitBlockNamesList =
        ::std::vector<::std::vector<::std::reference_wrapper<::HashedString const>>>;

    using BlockComplexAliasPostSplitBlockNamesLookupMap = ::entt::dense_map<uint64, uint64>;

    using BlockLookupMap = ::std::map<::HashedString, ::std::unique_ptr<::BlockType>>;

    using BlockNameHashToHashedStringMap = ::entt::dense_map<uint64, ::HashedString>;

    struct BlockComplexAliasBlockState {
    public:
        // member variables
        // NOLINTBEGIN
        ::HashedString stateName;
        int            value;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~BlockComplexAliasBlockState();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    class BlockComplexAliasContent {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::function<::Block const*(int)> mCallback;
        ::BaseGameVersion                    mMinRequiredVersion;
        ::SemVersion                         mFlattenedInBlocksJsonVersion;
        int                                  mStartVariant;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ::BaseGameVersion const& getRequiredBaseGameVersion() const;

        MCNAPI ~BlockComplexAliasContent();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        BlockComplexAliasContent() = default;

        BlockComplexAliasContent(
            ::std::function<::Block const*(int)>,
            ::BaseGameVersion const&,
            ::SemVersion const&,
            int
        );
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    struct DirectAccessBlocks {
    public:
        // member variables
        // NOLINTBEGIN
        ::BlockType const& mAirBlock;
        // NOLINTEND
    };

    struct LookupByNameImplReturnType {
    public:
        // member variables
        // NOLINTBEGIN
        ::BlockType const* mBlockType;
        ::Block const*     mBlock;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        LookupByNameImplReturnType(::Block const*, bool);

        LookupByNameImplReturnType(::BlockType const*, ::Block const*);

        LookupByNameImplReturnType(::BlockType const*, int, bool);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        LookupByNameImplReturnType();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::map<::HashedString, ::std::unique_ptr<::BlockType>>                       mBlockLookupMap;
    ::std::unordered_map<::HashedString, ::HashedString>                             mBlockAliasLookupMap;
    ::entt::dense_map<::HashedString, ::BlockTypeRegistry::BlockComplexAliasContent> mBlockComplexAliasLookupMap;
    ::std::vector<::std::vector<::std::reference_wrapper<::HashedString const>>>
                                                               mBlockComplexAliasPostSplitBlockNamesList;
    ::entt::dense_map<uint64, uint64>                          mBlockComplexAliasPostSplitBlockNamesLookupMap;
    ::std::map<::HashedString, ::HashedString>                 mBlockComplexAliasPreSplitBlockNamesLookupMap;
    ::std::set<::std::string>                                  mKnownNamespaces;
    ::entt::dense_map<uint64, ::HashedString>                  mBlockNameHashToStringMap;
    ::std::unique_ptr<::BlockTypeRegistry::DirectAccessBlocks> mDirectAccessBlocks;
    ::std::shared_ptr<::VoxelShapes::VoxelShapeRegistry>       mShapeRegistry;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI BlockTypeRegistry();

    MCNAPI ~BlockTypeRegistry();

    LL_PLATVAL_CA(MCAPI, MCNAPI)::BlockTypeRegistry::LookupByNameImplReturnType _lookupByNameImpl(
        ::HashedString const&                        name,
        int                                          data,
        ::BlockTypeRegistry::LookupByNameImplResolve resolve,
        bool                                         logNotFound
    ) const;

    MCNAPI ::Block const* _lookupByNameImplSetNewBlockStates(
        ::Block const&                                                         block,
        ::std::vector<::BlockTypeRegistry::BlockComplexAliasBlockState> const& states
    ) const;

#if !defined(LL_PLAT_S)
    MCNAPI void addBlocksToValidator(::LinkedAssetValidator& validator, ::BaseGameVersion const& baseGameVersion) const;
#endif

    MCNAPI void checkBlockPermutationCap() const;

    MCNAPI uint64 computeBlockTypeRegistryChecksum(::BaseGameVersion const& worldBaseGameVersion) const;

#if defined(LL_PLAT_A)
    MCNAPI void finalizeBlockComponentStorage();
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void finalizeBlockComponentStorageForRendering(::brstd::function_ref<void(::BlockType&)> finalizer);
#endif

    MCNAPI void finalizeBlockCustomComponentEvents(::ServerScriptManager const& scriptManager);

#if !defined(LL_PLAT_S)
    MCNAPI void forEachBlockDEPRECATED(::brstd::function_ref<bool(::BlockType&)> callback);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void forEachBlockMutable(::brstd::function_ref<bool(::Block&)> callback);

    MCNAPI void forEachBlockType(::brstd::function_ref<bool(::BlockType const&)> callback) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::HashedString const& getBlockNameFromNameHash(uint64 hash) const;

    MCNAPI ::std::vector<::std::reference_wrapper<::HashedString const>> const&
    getComplexAliasPostSplitBlockNames(::HashedString const& oldName) const;

#if !defined(LL_PLAT_S)
    MCNAPI ::HashedString const* getComplexAliasPreSplitBlockName(::HashedString const& postSplitName) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Block const& getDefaultBlockState(::HashedString const& name, bool logNotFound) const;

#if defined(LL_PLAT_A)
    MCNAPI ::BlockTypeRegistry::DirectAccessBlocks const& getDirectAccessBlocks() const;

    MCNAPI ::std::shared_ptr<::VoxelShapes::VoxelShapeRegistry> getShapeRegistry() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI int getStartVariantForComplexAliasBlock(::HashedString const& blockName) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void initHardCodedBlockComponents(::Experiments const& experiments);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isComplexAliasBlock(::HashedString const& blockName) const;

#if !defined(LL_PLAT_S)
    MCNAPI bool
    isExpectFlattenedInBlocksJson(::HashedString const& blockName, ::SemVersion const& currentVersion) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::BlockType* lookupByName(::HashedString const& name, bool logNotFound);

    MCNAPI ::BlockType const* lookupByName(::HashedString const& name, bool logNotFound) const;

    MCNAPI ::Block const* lookupByName(
        ::HashedString const&                                                  name,
        ::std::vector<::BlockTypeRegistry::BlockComplexAliasBlockState> const& states,
        bool                                                                   logNotFound
    ) const;

    MCNAPI ::Block const* lookupByName(::HashedString const& name, int data, bool logNotFound) const;
#endif

    MCNAPI void prepareBlocks(uint latestUpdaterVersion);

    MCNAPI void registerAlias(::HashedString const& alias, ::HashedString const& name);

#if !defined(LL_PLAT_A)
    MCNAPI void registerComplexAlias(
        ::HashedString const&                                                alias,
        ::std::function<::Block const*(int)>                                 callback,
        ::std::vector<::std::reference_wrapper<::HashedString const>> const& postSplitBlockNames,
        ::BaseGameVersion const&                                             minRequiredVersion,
        ::SemVersion const&                                                  blocksJsonFormatVersion,
        ::HashedString                                                       defaultNewBlockName,
        int                                                                  startVariant
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void registerComplexAlias(
        ::HashedString const&                                                alias,
        ::std::function<::Block const*(int)>                                 callback,
        ::std::vector<::std::reference_wrapper<::HashedString const>> const& postSplitBlockNames,
        ::BaseGameVersion const&                                             minRequiredVersion,
        ::SemVersion const&                                                  blocksJsonFormatVersion,
        ::HashedString const                                                 defaultNewBlockName,
        int                                                                  startVariant
    );

    MCNAPI void setShapeRegistry(::std::shared_ptr<::VoxelShapes::VoxelShapeRegistry> shapeRegistry);

    MCNAPI void setupDirectAccessBlocks();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void unregisterBlocks();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::BlockTypeRegistry const& get();

    MCNAPI static ::BlockTypeRegistry& getMutable();

    MCNAPI static ::Bedrock::NotNullNonOwnerPtr<::BlockTypeRegistry> getNonOwner();
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::Bedrock::Owner<::BlockTypeRegistry>& mBlockTypeRegistry();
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

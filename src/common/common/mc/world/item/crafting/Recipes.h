#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/molang/MolangVersion.h"
#include "mc/world/inventory/network/TypedServerNetId.h"
#include "mc/world/item/ItemInstance.h"
#include "mc/world/item/SortItemInstanceIdAux.h"
#include "mc/world/item/crafting/ExternalRecipeStore.h"
#include "mc/world/item/crafting/RecipeIngredient.h"
#include "mc/world/item/crafting/RecipeType.h"

// auto generated forward declare list
// clang-format off
class BaseGameVersion;
class Block;
class BlockType;
class Experiments;
class IAssetLoadWorkQueue;
class IEducationOptions;
class ILevel;
class Item;
class ItemStack;
class ItemStackBase;
class MinEngineVersion;
class Recipe;
class RecipeUnlockingRequirement;
class ResourcePackManager;
class SemVersion;
class ShapedRecipe;
class ShapelessRecipe;
namespace Json { class Value; }
namespace brstd { template <typename T0, typename T1> class function_ref; }
namespace mce { class UUID; }
struct RecipeNetIdTag;
// clang-format on

class Recipes {
public:
    // Recipes inner types declare
    // clang-format off
    struct NormalizedRectangularRecipeResults;
    class Type;
    struct Buffers;
    // clang-format on

    // Recipes inner types define
    using TypeList = ::std::vector<::Recipes::Type>;

    struct NormalizedRectangularRecipeResults {
    public:
        // member variables
        // NOLINTBEGIN
        int           mWidth;
        int           mHeight;
        ::std::string mNormalizedResult;
        ::std::string mWarning;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~NormalizedRectangularRecipeResults();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    class Type {
    public:
        // member variables
        // NOLINTBEGIN
        ::Item*            mItem;
        ::Block const*     mBlock;
        ::RecipeIngredient mIngredient;
        char               mC;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        Type(char, ::Block const*);

        Type(char, ::BlockType const*);

        Type(char, ::Item*);

        Type(char, ::RecipeIngredient const&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Type();
        // NOLINTEND
    };

    struct Buffers {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::vector<::HashedString>  mTags;
        ::std::vector<::Recipes::Type> mInputList;
        ::std::vector<::ItemStack>     mOutputInstances;
        ::std::vector<::ItemInstance>  mResultList;
        ::std::vector<::std::string>   mShapeList;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ResourcePackManager*                                                             mResourcePackManager;
    ::ExternalRecipeStore                                                              mExternalRecipeStore;
    ::std::map<::HashedString, ::std::map<::std::string, ::std::shared_ptr<::Recipe>>> mRecipes;
    bool                                                                               mInitializing;
    ::std::map<::ItemInstance, ::std::unordered_map<::std::string, ::Recipe*>, ::SortItemInstanceIdAux>
                                                   mRecipesByOutput;
    ::std::unordered_map<::RecipeNetId, ::Recipe*> mRecipesByNetId;
    ::std::unordered_map<uint64, ::std::unordered_map<uint64, ::std::shared_ptr<::std::vector<::ItemInstance>>>>
                                                                               mRecipesByInput;
    ::std::vector<::gsl::not_null<::Recipe*>>                                  mUnlockableRecipes;
    ::std::unordered_map<short, ::std::vector<uint64>>                         mUnlockableRecipeIndicesByItem;
    ::std::vector<uint64>                                                      mUnindexedUnlockableRecipeIndices;
    ::std::unordered_set<::std::string>                                        mUniqueUnlockableRecipeIds;
    ::std::unordered_map<int, ::std::unordered_map<int, ::ItemInstance>>       mFurnaceResults;
    ::std::vector<::std::pair<::std::weak_ptr<bool>, ::std::function<void()>>> mListeners;
    ::ILevel*                                                                  mLevel;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit Recipes(::ILevel* level);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~Recipes();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void _addItemRecipe(::std::unique_ptr<::Recipe> recipe);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void _loadHardcodedRecipes(::BaseGameVersion const& baseGameVersion, ::Experiments const& experiments);

    MCNAPI ::RecipeIngredient const _loadIngredientFromJson(
        ::Json::Value const& obj,
        ::MolangVersion      molangVersion,
        bool                 allowItemCount,
        bool                 allowItemGroup
    ) const;

    MCNAPI ::RecipeIngredient const
    _loadInputIngredientFromJson(::Json::Value const& obj, ::MinEngineVersion const& minEngineVersion) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool _loadRecipe(
        ::std::string const&      recipeId,
        ::RecipeType              type,
        ::Json::Value const&      objData,
        ::MinEngineVersion const& minEngineVersion,
        ::SemVersion const&       formatVersion,
        bool                      isBaseGamePack,
        ::Recipes::Buffers&       buffers
    );

    MCNAPI ::std::optional<::RecipeUnlockingRequirement> _loadUnlockingRequirementFromJson(
        ::Json::Value const& obj,
        ::MolangVersion      molangVersion,
        ::std::string const& recipeId
    ) const;

#if !defined(LL_PLAT_A)
    MCNAPI void addDyedItemRecipe(
        ::std::string                recipeId,
        ::ItemInstance const&        result,
        ::RecipeIngredient           itemToDye,
        ::RecipeIngredient           dye,
        ::RecipeUnlockingRequirement unlockingReq,
        int                          priority,
        ::SemVersion const&          formatVersion
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void addDyedItemRecipe(
        ::std::string                      recipeId,
        ::ItemInstance const&              result,
        ::RecipeIngredient const           itemToDye,
        ::RecipeIngredient const           dye,
        ::RecipeUnlockingRequirement const unlockingReq,
        int const                          priority,
        ::SemVersion const&                formatVersion
    );
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void addNetMappedRecipe(::RecipeNetId const& recipeNetId, ::std::unique_ptr<::Recipe> recipe);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void addRecipeListener(::std::weak_ptr<bool> lifePtr, ::std::function<void()> callback);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void addShapedRecipe(
        ::std::string                         recipeId,
        ::ItemInstance const&                 result,
        ::std::string const&                  r0,
        ::std::string const&                  r1,
        ::std::string const&                  r2,
        ::std::vector<::Recipes::Type> const& types,
        ::std::vector<::HashedString> const&  tags,
        int                                   priority,
        ::std::function<::std::unique_ptr<::ShapedRecipe>(
            ::std::string,
            int,
            int,
            ::std::vector<::RecipeIngredient> const&,
            ::std::vector<::ItemInstance> const&,
            ::HashedString,
            bool,
            int,
            ::mce::UUID const*,
            ::RecipeUnlockingRequirement const&,
            ::SemVersion const&
        )>                                    constructor,
        ::RecipeUnlockingRequirement const&   unlockingReq,
        ::SemVersion const&                   formatVersion,
        bool                                  assumeSymmetry
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void addShapedRecipe(
        ::std::string                         recipeId,
        ::ItemInstance const&                 result,
        ::std::string const&                  r0,
        ::std::string const&                  r1,
        ::std::string const&                  r2,
        ::std::vector<::Recipes::Type> const& types,
        ::std::vector<::HashedString> const&  tags,
        int const                             priority,
        ::std::function<::std::unique_ptr<::ShapedRecipe>(
            ::std::string,
            int,
            int,
            ::std::vector<::RecipeIngredient> const&,
            ::std::vector<::ItemInstance> const&,
            ::HashedString,
            bool,
            int,
            ::mce::UUID const*,
            ::RecipeUnlockingRequirement const&,
            ::SemVersion const&
        )>                                    constructor,
        ::RecipeUnlockingRequirement const&   unlockingReq,
        ::SemVersion const&                   formatVersion,
        bool const                            assumeSymmetry
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void addShapedRecipe(
        ::std::string                         recipeId,
        ::ItemInstance const&                 result,
        ::std::string const&                  r0,
        ::std::string const&                  r1,
        ::std::vector<::Recipes::Type> const& types,
        ::std::vector<::HashedString> const&  tags,
        int                                   priority,
        ::std::function<::std::unique_ptr<::ShapedRecipe>(
            ::std::string,
            int,
            int,
            ::std::vector<::RecipeIngredient> const&,
            ::std::vector<::ItemInstance> const&,
            ::HashedString,
            bool,
            int,
            ::mce::UUID const*,
            ::RecipeUnlockingRequirement const&,
            ::SemVersion const&
        )>                                    constructor,
        ::RecipeUnlockingRequirement const&   unlockingReq,
        ::SemVersion const&                   formatVersion,
        bool                                  assumeSymmetry
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void addShapedRecipe(
        ::std::string                         recipeId,
        ::ItemInstance const&                 result,
        ::std::string const&                  r0,
        ::std::string const&                  r1,
        ::std::vector<::Recipes::Type> const& types,
        ::std::vector<::HashedString> const&  tags,
        int const                             priority,
        ::std::function<::std::unique_ptr<::ShapedRecipe>(
            ::std::string,
            int,
            int,
            ::std::vector<::RecipeIngredient> const&,
            ::std::vector<::ItemInstance> const&,
            ::HashedString,
            bool,
            int,
            ::mce::UUID const*,
            ::RecipeUnlockingRequirement const&,
            ::SemVersion const&
        )>                                    constructor,
        ::RecipeUnlockingRequirement const&   unlockingReq,
        ::SemVersion const&                   formatVersion,
        bool const                            assumeSymmetry
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void addShapedRecipe(
        ::std::string                         recipeId,
        ::ItemInstance const&                 result,
        ::std::string const&                  r0,
        ::std::vector<::Recipes::Type> const& types,
        ::std::vector<::HashedString> const&  tags,
        int                                   priority,
        ::std::function<::std::unique_ptr<::ShapedRecipe>(
            ::std::string,
            int,
            int,
            ::std::vector<::RecipeIngredient> const&,
            ::std::vector<::ItemInstance> const&,
            ::HashedString,
            bool,
            int,
            ::mce::UUID const*,
            ::RecipeUnlockingRequirement const&,
            ::SemVersion const&
        )>                                    constructor,
        ::RecipeUnlockingRequirement const&   unlockingReq,
        ::SemVersion const&                   formatVersion,
        bool                                  assumeSymmetry
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void addShapedRecipe(
        ::std::string                         recipeId,
        ::ItemInstance const&                 result,
        ::std::string const&                  r0,
        ::std::vector<::Recipes::Type> const& types,
        ::std::vector<::HashedString> const&  tags,
        int const                             priority,
        ::std::function<::std::unique_ptr<::ShapedRecipe>(
            ::std::string,
            int,
            int,
            ::std::vector<::RecipeIngredient> const&,
            ::std::vector<::ItemInstance> const&,
            ::HashedString,
            bool,
            int,
            ::mce::UUID const*,
            ::RecipeUnlockingRequirement const&,
            ::SemVersion const&
        )>                                    constructor,
        ::RecipeUnlockingRequirement const&   unlockingReq,
        ::SemVersion const&                   formatVersion,
        bool const                            assumeSymmetry
    );
#endif

#if !defined(LL_PLAT_A)
    MCAPI void addShapedRecipe(
        ::std::string                         recipeId,
        ::ItemInstance const&                 result,
        ::std::vector<::std::string> const&   rows,
        ::std::vector<::Recipes::Type> const& types,
        ::std::vector<::HashedString> const&  tags,
        int                                   priority,
        ::std::function<::std::unique_ptr<::ShapedRecipe>(
            ::std::string,
            int,
            int,
            ::std::vector<::RecipeIngredient> const&,
            ::std::vector<::ItemInstance> const&,
            ::HashedString,
            bool,
            int,
            ::mce::UUID const*,
            ::RecipeUnlockingRequirement const&,
            ::SemVersion const&
        )>                                    constructor,
        ::RecipeUnlockingRequirement const&   unlockingReq,
        ::SemVersion const&                   formatVersion,
        bool                                  assumeSymmetry
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void addShapedRecipe(
        ::std::string                         recipeId,
        ::ItemInstance const&                 result,
        ::std::vector<::std::string> const&   rows,
        ::std::vector<::Recipes::Type> const& types,
        ::std::vector<::HashedString> const&  tags,
        int const                             priority,
        ::std::function<::std::unique_ptr<::ShapedRecipe>(
            ::std::string,
            int,
            int,
            ::std::vector<::RecipeIngredient> const&,
            ::std::vector<::ItemInstance> const&,
            ::HashedString,
            bool,
            int,
            ::mce::UUID const*,
            ::RecipeUnlockingRequirement const&,
            ::SemVersion const&
        )>                                    constructor,
        ::RecipeUnlockingRequirement const&   unlockingReq,
        ::SemVersion const&                   formatVersion,
        bool const                            assumeSymmetry
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void addShapedRecipe(
        ::std::string                         recipeId,
        ::std::vector<::ItemInstance> const&  result,
        ::std::vector<::std::string> const&   rows,
        ::std::vector<::Recipes::Type> const& types,
        ::std::vector<::HashedString> const&  tags,
        int                                   priority,
        ::std::function<::std::unique_ptr<::ShapedRecipe>(
            ::std::string,
            int,
            int,
            ::std::vector<::RecipeIngredient> const&,
            ::std::vector<::ItemInstance> const&,
            ::HashedString,
            bool,
            int,
            ::mce::UUID const*,
            ::RecipeUnlockingRequirement const&,
            ::SemVersion const&
        )>                                    constructor,
        ::RecipeUnlockingRequirement const&   unlockingReq,
        ::SemVersion const&                   formatVersion,
        bool                                  assumeSymmetry
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void addShapedRecipe(
        ::std::string                         recipeId,
        ::std::vector<::ItemInstance> const&  result,
        ::std::vector<::std::string> const&   rows,
        ::std::vector<::Recipes::Type> const& types,
        ::std::vector<::HashedString> const&  tags,
        int const                             priority,
        ::std::function<::std::unique_ptr<::ShapedRecipe>(
            ::std::string,
            int,
            int,
            ::std::vector<::RecipeIngredient> const&,
            ::std::vector<::ItemInstance> const&,
            ::HashedString,
            bool,
            int,
            ::mce::UUID const*,
            ::RecipeUnlockingRequirement const&,
            ::SemVersion const&
        )>                                    constructor,
        ::RecipeUnlockingRequirement const&   unlockingReq,
        ::SemVersion const&                   formatVersion,
        bool const                            assumeSymmetry
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void addShapelessRecipe(
        ::std::string                         recipeId,
        ::ItemInstance const&                 result,
        ::std::vector<::Recipes::Type> const& types,
        ::std::vector<::HashedString> const&  tags,
        int                                   priority,
        ::std::function<::std::unique_ptr<::ShapelessRecipe>(
            ::std::string,
            ::std::vector<::RecipeIngredient> const&,
            ::std::vector<::ItemInstance> const&,
            ::HashedString,
            int,
            ::mce::UUID const*,
            ::RecipeUnlockingRequirement const&,
            ::SemVersion const&
        )>                                    constructor,
        ::RecipeUnlockingRequirement const&   unlockingReq,
        ::SemVersion const&                   formatVersion
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void addShapelessRecipe(
        ::std::string                         recipeId,
        ::ItemInstance const&                 result,
        ::std::vector<::Recipes::Type> const& types,
        ::std::vector<::HashedString> const&  tags,
        int const                             priority,
        ::std::function<::std::unique_ptr<::ShapelessRecipe>(
            ::std::string,
            ::std::vector<::RecipeIngredient> const&,
            ::std::vector<::ItemInstance> const&,
            ::HashedString,
            int,
            ::mce::UUID const*,
            ::RecipeUnlockingRequirement const&,
            ::SemVersion const&
        )>                                    constructor,
        ::RecipeUnlockingRequirement const&   unlockingReq,
        ::SemVersion const&                   formatVersion
    );
#endif

    MCNAPI void addShulkerBoxRecipe(
        ::std::string&                        recipeId,
        ::ItemInstance const&                 result,
        ::std::vector<::Recipes::Type> const& types,
        ::std::vector<::HashedString> const&  tags,
        ::RecipeUnlockingRequirement const&   unlockingReq,
        ::SemVersion const&                   formatVersion
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI) void clearRecipes();

#if !defined(LL_PLAT_A)
    MCAPI void forEachRecipeFor(::HashedString const& tag, ::brstd::function_ref<void(::Recipe const&)> callback) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void
    forEachRecipeFor(::HashedString const& tag, ::brstd::function_ref<void(::Recipe const&)> const callback) const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI void forEachRecipeFor(
        ::ItemInstance const&                        result,
        ::HashedString const&                        tag,
        ::brstd::function_ref<void(::Recipe const&)> callback
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void forEachRecipeFor(
        ::ItemInstance const&                              result,
        ::HashedString const&                              tag,
        ::brstd::function_ref<void(::Recipe const&)> const callback
    ) const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI void forEachRecipeFor(
        ::ItemInstance const&                        result,
        ::std::vector<::std::string> const&          tags,
        ::brstd::function_ref<void(::Recipe const&)> callback
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void forEachRecipeFor(
        ::ItemInstance const&                              result,
        ::std::vector<::std::string> const&                tags,
        ::brstd::function_ref<void(::Recipe const&)> const callback
    ) const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI void forEachRecipeFor(
        ::std::vector<::std::string> const&          tags,
        ::brstd::function_ref<void(::Recipe const&)> callback
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void forEachRecipeFor(
        ::std::vector<::std::string> const&                tags,
        ::brstd::function_ref<void(::Recipe const&)> const callback
    ) const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI void
    forEachRecipeUntil(::HashedString const& tag, ::brstd::function_ref<bool(::Recipe const&)> callback) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void
    forEachRecipeUntil(::HashedString const& tag, ::brstd::function_ref<bool(::Recipe const&)> const callback) const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI void forEachRecipeUntil(
        ::ItemInstance const&                        result,
        ::HashedString const&                        tag,
        ::brstd::function_ref<bool(::Recipe const&)> callback
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void forEachRecipeUntil(
        ::ItemInstance const&                              result,
        ::HashedString const&                              tag,
        ::brstd::function_ref<bool(::Recipe const&)> const callback
    ) const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI void forEachRecipeUntil(
        ::ItemInstance const&                        result,
        ::std::vector<::std::string> const&          tags,
        ::brstd::function_ref<bool(::Recipe const&)> callback
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void forEachRecipeUntil(
        ::ItemInstance const&                              result,
        ::std::vector<::std::string> const&                tags,
        ::brstd::function_ref<bool(::Recipe const&)> const callback
    ) const;

    MCNAPI void forEachUnlockableRecipe(::brstd::function_ref<void(::Recipe const&)> const callback) const;
#endif

    MCNAPI void forEachUnlockableRecipeForIngredients(
        ::std::vector<::RecipeIngredient> const&     ingredients,
        ::brstd::function_ref<void(::Recipe const&)> callback
    ) const;

#if !defined(LL_PLAT_S)
    MCNAPI ::std::vector<::ItemInstance>
    getFurnaceRecipeFor(::ItemStackBase const& output, ::HashedString const& tag) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ItemInstance getFurnaceRecipeResult(
        ::ItemStackBase const& item,
        ::HashedString const&  tag
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI uint getNumberOfUnlockableRecipes() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Recipe const* getRecipeByNetId(::RecipeNetId const& netId) const;

    MCNAPI ::Recipe* getRecipeFor(::ItemInstance const& result, ::HashedString const& tag) const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::map<::HashedString, ::std::map<::std::string, ::std::shared_ptr<::Recipe>>> const&
    getRecipesAllTags() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void init(
        ::ResourcePackManager&     resourcePackManager,
        ::ExternalRecipeStore&     recipeStorage,
        ::IAssetLoadWorkQueue&     queue,
        ::BaseGameVersion const&   baseGameVersion,
        ::Experiments const&       experiments,
        ::IEducationOptions const& educationOptions
    );

#if !defined(LL_PLAT_S)
    MCNAPI void notifyRecipeListeners();

    MCNAPI void removeRecipeListener(::std::weak_ptr<bool> lifePtr);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void sortRecipesByPriority(::std::vector<::std::reference_wrapper<::Recipe const>>& recipes) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Recipes() = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ILevel* level);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};

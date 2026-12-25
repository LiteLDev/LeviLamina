#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/resource/ResourceLoaderBase.h"
#if !defined(LL_PLAT_S)
#include "mc/deps/game_refs/OwnerPtr.h"
#endif
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/deps/resource_processing/category/CategoryFileMapping.h"
#include "mc/deps/resource_processing/category/CategoryMergeStrategyFactory.h"
#include "mc/deps/resource_processing/category/ResourceCategory.h"
#include "mc/platform/brstd/function_ref.h"
#include "mc/resources/ResourceMergeOptions.h"

// auto generated forward declare list
// clang-format off
class ContentIdentity;
class LoadedResourceData;
class PackInstance;
class ResourceGroup;
class ResourceLocation;
class ResourceLocationPair;
#if !defined(LL_PLAT_S)
class ResourcePackMergeStrategy;
#endif
class ResourcePackStack;
#if !defined(LL_PLAT_S)
namespace Bedrock::Resources { class PreloadedPathHandle; }
namespace Bedrock::Resources { template <typename T0> class CategoryMergeStrategy; }
namespace Core { class Path; }
namespace Core { class PathView; }
#endif
namespace Core { template <typename T0> class PathBuffer; }
#if !defined(LL_PLAT_S)
namespace mce { class UUID; }
namespace mce { struct Image; }
struct PackIdVersion;
struct StreamableAssetSource;
#endif
// clang-format on

class ResourcePackLoader : public ::ResourceLoaderBase {
public:
    // ResourcePackLoader inner types declare
    // clang-format off
    struct ConstructorKey;
    struct LoadAllVersionsOptions;
    struct ResourcePackLoaderArgs;
    // clang-format on

    // ResourcePackLoader inner types define
    struct ConstructorKey {};

    struct LoadAllVersionsOptions {
    public:
        // member variables
        // NOLINTBEGIN
        ::brstd::function_ref<bool(::PackInstance const&)>      packInstanceFilter;
        ::std::optional<::ResourceMergeOptions>                 mergeOptions;
        ::std::optional<::Bedrock::Resources::ResourceCategory> loadAsCategory;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI LoadAllVersionsOptions();

        MCNAPI explicit LoadAllVersionsOptions(::brstd::function_ref<bool(::PackInstance const&)> packInstanceFilter);

        MCNAPI explicit LoadAllVersionsOptions(::ResourceMergeOptions mergeOptions);
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        LoadAllVersionsOptions() = default;

        explicit LoadAllVersionsOptions(::brstd::function_ref<bool(::PackInstance const&)> packInstanceFilter);

        explicit LoadAllVersionsOptions(::ResourceMergeOptions mergeOptions);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor();

        MCNAPI void* $constructor(::brstd::function_ref<bool(::PackInstance const&)> packInstanceFilter);

        MCNAPI void* $constructor(::ResourceMergeOptions mergeOptions);
#endif
        // NOLINTEND
    };

    struct ResourcePackLoaderArgs {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::unique_ptr<::ResourcePackStack>               stack;
        ::std::function<::Core::PathBuffer<::std::string>()> getPath;
        ::Bedrock::Resources::CategoryMergeStrategyFactory<::LoadedResourceData, ::ResourceMergeOptions>
                                                  mergeStrategyFactory;
        ::Bedrock::Resources::CategoryFileMapping categoryFileMapping;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~ResourcePackLoaderArgs();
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
    ::std::unique_ptr<::ResourcePackStack>    mFullStack;
    ::WeakRef<::ResourcePackLoader>           mWeakThis;
    ::Bedrock::Resources::CategoryFileMapping mCategoryFileMapping;
    ::Bedrock::Resources::CategoryMergeStrategyFactory<::LoadedResourceData, ::ResourceMergeOptions>
        mMergeStrategyFactory;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ResourcePackLoader() /*override*/;

    virtual bool load(::ResourceLocation const& resourceLocation, ::std::string& resourceStream) const /*override*/;

#if !defined(LL_PLAT_A)
    virtual bool load(
        ::ResourceLocation const&        resourceLocation,
        ::std::string&                   resourceStream,
        ::gsl::span<::std::string const> extensionList
    ) const /*override*/;

    virtual bool load(
        ::ResourceLocationPair const&    resourceLocationPair,
        ::std::string&                   resourceStream,
        ::gsl::span<::std::string const> extensionList
    ) const /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual bool load(
        ::ResourceLocation const&        resourceLocation,
        ::std::string&                   resourceStream,
        ::gsl::span<::std::string const> extensionList
    ) const /*override*/;

    virtual bool load(
        ::ResourceLocationPair const&    resourceLocationPair,
        ::std::string&                   resourceStream,
        ::gsl::span<::std::string const> extensionList
    ) const /*override*/;
#endif

#if !defined(LL_PLAT_S)
    virtual ::mce::Image loadTexture(::ResourceLocation const& resourceLocation) const /*override*/;
#endif

    virtual ::Core::PathBuffer<::std::string> getPath(::ResourceLocation const& resourceLocation) const /*override*/;

#if !defined(LL_PLAT_A)
    virtual ::Core::PathBuffer<::std::string>
    getPath(::ResourceLocation const& resourceLocation, ::gsl::span<::std::string const> extensionList) const
        /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ::Core::PathBuffer<::std::string>
    getPath(::ResourceLocation const& resourceLocation, ::gsl::span<::std::string const> extensionList) const
        /*override*/;
#endif

    virtual ::Core::PathBuffer<::std::string>
    getPathContainingResource(::ResourceLocation const& resourceLocation) const /*override*/;

#if !defined(LL_PLAT_A)
    virtual ::std::pair<int, ::std::string_view> getPackStackIndexOfResource(
        ::ResourceLocation const&        resourceLocation,
        ::gsl::span<::std::string const> extensionList
    ) const /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ::std::pair<int, ::std::string_view> getPackStackIndexOfResource(
        ::ResourceLocation const&        resourceLocation,
        ::gsl::span<::std::string const> extensionList
    ) const /*override*/;
#endif

    virtual bool hasCapability(::std::string_view requiredCapability) const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ResourcePackLoader(::ResourcePackLoader::ConstructorKey, ::ResourcePackLoader::ResourcePackLoaderArgs args);

    MCNAPI ::std::optional<::Bedrock::Resources::CategoryMergeStrategy<::LoadedResourceData>> _loadIntoStrategy(
        ::ResourceLocation const&                    resourceLocation,
        ::ResourcePackLoader::LoadAllVersionsOptions options
    ) const;

    MCNAPI ::std::vector<::ResourceLocationPair> findAllTexturesInUse() const;

    MCNAPI ::std::vector<::PackIdVersion> findInPacks(::ResourceLocation const& resourceLocation) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::PackInstance*
    getPackForResource(::Core::Path const& resourceName, ::std::optional<::mce::UUID> const& packId) const;
#endif

    MCNAPI ::std::vector<::PackInstance> getPacksWhereAssetExtractionNotViable(
        ::std::function<::std::string(::ContentIdentity const&)> getContentKey,
        ::std::string const&                                     sourceContext
    ) const;

    MCNAPI ::ResourceGroup getResourcesOfGroup(::PackInstance const& packInstance, ::std::string const& group) const;

    MCNAPI ::ResourceGroup getResourcesOfGroup(::std::string const& group) const;

#if defined(LL_PLAT_C)
    MCNAPI ::std::optional<::StreamableAssetSource> getStreamableSource(
        ::ResourceLocation const&         resourceLocation,
        ::gsl::span<::std::string const>  extensionList,
        ::std::optional<::Core::PathView> tempDirectory
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::WeakRef<::ResourcePackLoader> getWeakLoader() const;

    MCNAPI bool
    hasResource(::ResourceLocation const& resourceLocation, ::std::optional<::mce::UUID> const& packIdToMatch) const;

    MCNAPI bool hasTexture(::ResourceLocation const& resourceLocation) const;
#endif

    MCNAPI bool isAssetExtractionViableForFullStack(
        ::std::function<::std::string(::ContentIdentity const&)> getContentKey,
        ::std::string const&                                     sourceContext
    ) const;

#if !defined(LL_PLAT_S)
    MCNAPI bool load(
        ::ResourceLocation const&    resourceLocation,
        ::std::string&               resourceStream,
        ::std::optional<::mce::UUID> packId
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::LoadedResourceData> loadAllVersionsOf(::ResourceLocation const& resourceLocation) const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool loadAllVersionsOf(
        ::ResourceLocation const&                          resourceLocation,
        ::brstd::function_ref<bool(::PackInstance const&)> packInstanceFilter,
        ::ResourcePackMergeStrategy&                       mergeStrategy
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool loadText(::ResourceLocation const& resourceLocation, ::std::string& resourceStream) const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::std::vector<::Bedrock::Resources::PreloadedPathHandle>
    preloadPath(::Core::Path const& packRelativePath) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::StreamableAssetSource> getStreamableSource(
        ::ResourceLocation const&         resourceLocation,
        ::gsl::span<::std::string const>  extensionList,
        ::std::optional<::Core::PathView> tempDirectory
    ) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ResourcePackLoader(::ResourcePackLoader const&) = default;

    ResourcePackLoader(::ResourcePackLoader&&) = default;

#if defined(LL_PLAT_S)
    ResourcePackLoader(::ResourcePackLoader::ConstructorKey, ::ResourcePackLoader::ResourcePackLoaderArgs args);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ResourcePackLoader& operator=(ResourcePackLoader const&);
    ResourcePackLoader();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static bool _alwaysPassingPackFilter(::PackInstance const&);

#if defined(LL_PLAT_C)
    MCNAPI static bool _hasResource(
        ::ResourcePackStack const&       resourcePackStack,
        ::ResourceLocation const&        resourceLocation,
        ::gsl::span<::std::string const> extensionList
    );
#endif

#if !defined(LL_PLAT_S)
    MCNAPI static ::OwnerPtr<::ResourcePackLoader> create(::ResourcePackLoader::ResourcePackLoaderArgs args);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static bool _hasResource(
        ::ResourcePackStack const&       resourcePackStack,
        ::ResourceLocation const&        resourceLocation,
        ::gsl::span<::std::string const> extensionList
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::ResourcePackLoader::ConstructorKey, ::ResourcePackLoader::ResourcePackLoaderArgs args);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $load(::ResourceLocation const& resourceLocation, ::std::string& resourceStream) const;

#if !defined(LL_PLAT_A)
    MCNAPI bool $load(
        ::ResourceLocation const&        resourceLocation,
        ::std::string&                   resourceStream,
        ::gsl::span<::std::string const> extensionList
    ) const;

    MCAPI bool $load(
        ::ResourceLocationPair const&    resourceLocationPair,
        ::std::string&                   resourceStream,
        ::gsl::span<::std::string const> extensionList
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool $load(
        ::ResourceLocation const&        resourceLocation,
        ::std::string&                   resourceStream,
        ::gsl::span<::std::string const> extensionList
    ) const;

    MCNAPI bool $load(
        ::ResourceLocationPair const&    resourceLocationPair,
        ::std::string&                   resourceStream,
        ::gsl::span<::std::string const> extensionList
    ) const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::mce::Image $loadTexture(::ResourceLocation const& resourceLocation) const;
#endif

    MCNAPI ::Core::PathBuffer<::std::string> $getPath(::ResourceLocation const& resourceLocation) const;

#if !defined(LL_PLAT_A)
    MCNAPI ::Core::PathBuffer<::std::string>
    $getPath(::ResourceLocation const& resourceLocation, ::gsl::span<::std::string const> extensionList) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Core::PathBuffer<::std::string>
    $getPath(::ResourceLocation const& resourceLocation, ::gsl::span<::std::string const> extensionList) const;
#endif

    MCNAPI ::Core::PathBuffer<::std::string>
    $getPathContainingResource(::ResourceLocation const& resourceLocation) const;

#if !defined(LL_PLAT_A)
    MCAPI ::std::pair<int, ::std::string_view> $getPackStackIndexOfResource(
        ::ResourceLocation const&        resourceLocation,
        ::gsl::span<::std::string const> extensionList
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::pair<int, ::std::string_view> $getPackStackIndexOfResource(
        ::ResourceLocation const&        resourceLocation,
        ::gsl::span<::std::string const> extensionList
    ) const;
#endif

    MCNAPI bool $hasCapability(::std::string_view requiredCapability) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

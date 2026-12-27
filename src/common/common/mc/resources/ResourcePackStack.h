#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/resource/PackType.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class ContentIdentity;
#if defined(LL_PLAT_A)
class ContentTierIncompatibleReason;
#endif
#if !defined(LL_PLAT_S)
class ContentTierInfo;
#endif
class I18n;
class IResourcePackRepository;
class PackInstance;
#if !defined(LL_PLAT_S)
class PackReport;
#endif
class PackSourceReport;
class ResourcePack;
#if defined(LL_PLAT_A)
namespace mce { class UUID; }
#endif
#if !defined(LL_PLAT_S)
struct PackIdVersion;
#endif
struct PackInstanceId;
struct UnextractablePacks;
// clang-format on

class ResourcePackStack {
public:
    // ResourcePackStack inner types define
    using PackInstanceStack = ::std::vector<::PackInstance>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::PackInstance>         mStack;
    ::std::unique_ptr<::PackSourceReport> mPackSourceReport;
    // NOLINTEND

#if !defined(LL_PLAT_A)
public:
    LLAPI void
    add(PackInstance                                                        packInstance,
        Bedrock::NotNullNonOwnerPtr<::IResourcePackRepository const> const& repo,
        bool                                                                isDependent);
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ResourcePackStack();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ResourcePackStack();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ResourcePackStack(
        ::std::vector<::PackInstance> const&                                  packs,
        ::Bedrock::NotNullNonOwnerPtr<::IResourcePackRepository const> const& repo
    );
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) ResourcePackStack(::std::vector<::PackInstanceId> const& identities, ::Bedrock::NotNullNonOwnerPtr<::IResourcePackRepository const> const& repo, bool anyVersion);

#if defined(LL_PLAT_C)
    MCNAPI void _setLoadingReport(::Bedrock::NotNullNonOwnerPtr<::IResourcePackRepository const> const& repo);
#endif

#if defined(LL_PLAT_A)
    MCAPI void
    add(::PackInstance                                                        packInstance,
        ::Bedrock::NotNullNonOwnerPtr<::IResourcePackRepository const> const& repo,
        bool                                                                  isDependent);

    MCNAPI ::ContentTierIncompatibleReason canSupportPacks(::ContentTierInfo const& contentInfoTier) const;

    MCNAPI void clearPackReports();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void ensureSupportedSubpacks(::ContentTierInfo const& contentInfoTier);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void generateAssetSet();
#endif

    MCNAPI ::std::vector<::std::string> getPackTelemetryNamesWithVersion(::I18n& loc, ::PackType type) const;

    MCNAPI ::UnextractablePacks
    getPacksWhereAssetExtractionNotViable(::std::function<::std::string(::ContentIdentity const&)> getContentKey) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void getSplitStacks(::ResourcePackStack& clientStack, ::ResourcePackStack& serverStack) const;

#if !defined(LL_PLAT_S)
    MCNAPI ::std::vector<::PackInstanceId> getStackAsIdentities() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool hasCapabilityInStack(::std::string_view capability) const;

    MCNAPI bool hasPlatformLockedContent() const;

    MCNAPI bool hasRestrictedContent() const;

    MCNAPI bool isOnStack(::mce::UUID const& packId) const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool isOnStack(::PackIdVersion const& packIdentity) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void iteratePacks(::std::function<void(::PackInstance const&)> const& callback) const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void mergePackReports(::std::unordered_map<::PackInstanceId, ::PackReport>& packReports);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void onLoadingFinished();

    MCNAPI void removeDuplicates();

    MCNAPI bool removeIf(::std::function<bool(::PackInstance const&)> const& callback);

    MCNAPI void removeInvalidPacks();

    MCNAPI void removeUnsupportedPacks(::ContentTierInfo const& contentInfoTier);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void serialize(::std::ostream& fileStream) const;

    MCNAPI bool supportsVibrantVisuals() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ResourcePackStack() = default;
#endif

    ResourcePackStack(::ResourcePackStack&&) = default;

#if defined(LL_PLAT_S)
    ResourcePackStack(
        ::std::vector<::PackInstance> const&                                  packs,
        ::Bedrock::NotNullNonOwnerPtr<::IResourcePackRepository const> const& repo
    );
#endif

    ResourcePackStack(
        ::std::vector<::gsl::not_null<::std::shared_ptr<::ResourcePack>>> const&,
        ::Bedrock::NotNullNonOwnerPtr<::IResourcePackRepository const> const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ResourcePackStack& operator=(ResourcePackStack const&);
    ResourcePackStack(ResourcePackStack const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static void _populateDependencies(
        ::std::vector<::PackInstance>&                                        packStack,
        ::PackInstance&                                                       packInstance,
        ::Bedrock::NotNullNonOwnerPtr<::IResourcePackRepository const> const& repo,
        bool                                                                  isDependent,
        ::std::optional<::std::string> const&                                 levelId
    );

#if defined(LL_PLAT_A)
    MCNAPI static ::std::vector<::PackInstanceId> deserialize(::std::string_view fileData);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static ::std::unique_ptr<::ResourcePackStack> deserialize(
        ::std::string_view                                                    fileData,
        ::Bedrock::NotNullNonOwnerPtr<::IResourcePackRepository const> const& repo,
        ::std::optional<::std::string>                                        levelId
    );

#if !defined(LL_PLAT_S)
    MCNAPI static ::std::unique_ptr<::ResourcePackStack> deserialize(
        ::std::vector<::PackInstanceId> const&                                ids,
        ::Bedrock::NotNullNonOwnerPtr<::IResourcePackRepository const> const& repo,
        ::std::optional<::std::string>                                        levelId
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(
        ::std::vector<::PackInstance> const&                                  packs,
        ::Bedrock::NotNullNonOwnerPtr<::IResourcePackRepository const> const& repo
    );
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void* $constructor(
        ::std::vector<::PackInstanceId> const&                                identities,
        ::Bedrock::NotNullNonOwnerPtr<::IResourcePackRepository const> const& repo,
        bool                                                                  anyVersion
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

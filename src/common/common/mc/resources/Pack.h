#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/resource/PackOrigin.h"
#include "mc/deps/core/resource/PackType.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/resources/SubpackInfoCollection.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class ContentIdentity;
#endif
class I18n;
class IContentKeyProvider;
class IPackIOProvider;
class IPackManifestFactory;
class PackAccessStrategy;
class PackManifest;
class PackMetadata;
class PackReport;
class PackSourceReport;
class ResourceLocation;
namespace Core { class Path; }
#if !defined(LL_PLAT_A)
namespace Core { template <typename T0> class PathBuffer; }
#endif
struct PackIdVersion;
// clang-format on

class Pack {
public:
    // Pack inner types define
    using UpgradeLegacyDependencies = ::std::vector<::PackIdVersion>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::PackManifest>                       mManifest;
    ::std::unique_ptr<::PackAccessStrategy>                 mAccessStrategy;
    ::SubpackInfoCollection                                 mSubpackInfoStack;
    ::std::unique_ptr<::PackMetadata>                       mMetadata;
    ::std::unique_ptr<::std::vector<::PackIdVersion> const> mDependenciesUpgrade;
    uchar                                                   mRevision;
    ::std::optional<bool>                                   mIsBaseGameOverride;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Pack(
        ::I18n&                                 loc,
        ::std::unique_ptr<::PackManifest>       manifest,
        ::std::unique_ptr<::PackAccessStrategy> accessStrategy,
        ::SubpackInfoCollection                 subpacks,
        ::std::unique_ptr<::PackMetadata>       metadata,
        ::std::optional<bool>                   isBaseGameOverride
    );

    MCNAPI ~Pack();

#if defined(LL_PLAT_A)
    MCNAPI void _loadLocalizationFiles(::I18n& loc);

    MCNAPI ::PackAccessStrategy* getAccessStrategy();

    MCNAPI ::PackAccessStrategy const* getAccessStrategy() const;

    MCNAPI ::PackManifest const& getManifest() const;

    MCNAPI ::Bedrock::NonOwnerPointer<::PackManifest const> const getManifestPtr() const;

    MCNAPI ::SubpackInfoCollection const& getSubpackInfoStack() const;
#endif

    MCNAPI void move(::Pack&& pack);

#if defined(LL_PLAT_A)
    MCNAPI void setManifestSourceIdentity(::ContentIdentity const& contentIdentity);

    MCNAPI void setManifestTitleLocked(bool titleLocked);
#endif

    MCNAPI void upgradeLegacyDependencies(::std::unique_ptr<::std::vector<::PackIdVersion> const> upgrade);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Pack(::Pack&&) = default;

    ::Pack& operator=(::Pack&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Pack& operator=(Pack const&);
    Pack();
    Pack(Pack const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::unique_ptr<::Pack> createPack(
        ::IPackIOProvider const&                                io,
        ::ResourceLocation const&                               fileLocation,
        ::PackType                                              type,
        ::PackOrigin                                            origin,
        ::IPackManifestFactory&                                 manifestFactory,
        ::Bedrock::NonOwnerPointer<::IContentKeyProvider const> keyProvider,
        ::PackSourceReport*                                     report,
        ::Core::Path const&                                     zipSubDir
    );

    MCNAPI static ::std::unique_ptr<::PackMetadata> createPackMetadata(
        ::PackType                  type,
        ::PackManifest&             manifest,
        ::PackAccessStrategy const& accessStrategy,
        ::PackReport&               report
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::Core::PathBuffer<::std::string> const& EDUCATION_METADATA_FILE();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::I18n&                                 loc,
        ::std::unique_ptr<::PackManifest>       manifest,
        ::std::unique_ptr<::PackAccessStrategy> accessStrategy,
        ::SubpackInfoCollection                 subpacks,
        ::std::unique_ptr<::PackMetadata>       metadata,
        ::std::optional<bool>                   isBaseGameOverride
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

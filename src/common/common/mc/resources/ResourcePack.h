#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/client/gui/screens/controllers/PackCategory.h"
#endif
#include "mc/deps/core/file/PathBuffer.h"
#if defined(LL_PLAT_A)
#include "mc/deps/core/resource/PackOrigin.h"
#include "mc/deps/core/resource/PackType.h"
#include "mc/deps/core/resource/ResourceFileSystem.h"
#include "mc/resources/PackAccessState.h"
#endif
#if !defined(LL_PLAT_S)
#include "mc/resources/PackIconType.h"
#endif
#include "mc/resources/ResourceSignature.h"

// auto generated forward declare list
// clang-format off
class I18n;
class Pack;
class PackAccessStrategy;
#if defined(LL_PLAT_A)
class PackManifest;
class ResourceLocation;
class SemVersion;
class SubpackInfoCollection;
#endif
namespace Bedrock::Resources { class PreloadedPathHandle; }
namespace Core { class Path; }
namespace Core { class PathView; }
#if !defined(LL_PLAT_S)
namespace Json { class Value; }
#endif
#if defined(LL_PLAT_A)
namespace mce { class UUID; }
#endif
#if !defined(LL_PLAT_S)
struct BehaviorPackContents;
#endif
#if defined(LL_PLAT_A)
struct PackIdVersion;
#endif
#if !defined(LL_PLAT_S)
struct ResourcePackContents;
struct StreamableAssetSource;
#endif
struct SubpackInfo;
// clang-format on

class ResourcePack : public ::ll::IndirectReturn<ResourcePack> {
public:
    // ResourcePack inner types declare
    // clang-format off
    struct Impl;
    // clang-format on

    // ResourcePack inner types define
    using Callback = ::std::function<void(::Core::Path const&)>;

    struct Impl {
    public:
        // member variables
        // NOLINTBEGIN
        bool                                             mHidden;
        bool                                             mError;
        ::gsl::not_null<::std::shared_ptr<::Pack>>       mPack;
        ::std::unique_ptr<::PackAccessStrategy>          mSubpackAccessStrategy;
        ::std::vector<::std::shared_ptr<::Pack>>         mSubPacks;
        ::std::vector<::std::shared_ptr<::ResourcePack>> mSubResourcePacks;
        ::std::string const                              mNameWithVersionForTelemetry;
        ::Core::PathBuffer<::std::string>                mIconPath;
        double                                           mLoadTime;
        bool                                             mIsBaseGamePack;
        bool                                             mIsSlicePack;
        ::ResourceSignature                              mResourceSignature;
        bool                                             mIsMarkedForRemoval;
        ::std::atomic<double>                            mAssetReadMs;
        ::std::atomic<uint64>                            mAssetReadBytes;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~Impl();
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        Impl(::I18n&, ::gsl::not_null<::std::shared_ptr<::Pack>>);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Impl();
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
    ::gsl::not_null<::std::unique_ptr<::ResourcePack::Impl>> mImpl;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) ResourcePack(::I18n& loc, ::gsl::not_null<::std::shared_ptr<::Pack>> pack);

#if defined(LL_PLAT_A)
    MCNAPI ~ResourcePack();
#endif

    MCNAPI void _createSubpack(::I18n& loc, ::SubpackInfo const& subpackInfo);

    MCNAPI void _createSubpacks(::I18n& loc);

#if !defined(LL_PLAT_S)
    MCNAPI void _gatherBehaviorPackTelemetry(::BehaviorPackContents& counts) const;

    MCNAPI void _gatherResourcePackTelemetry(::ResourcePackContents& counts) const;
#endif

    MCNAPI bool areKnownFilesValid();

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void forEachIn(
        ::Core::Path const&                        filePath,
        ::std::function<void(::Core::Path const&)> callback,
        int                                        subpackIndex,
        bool                                       recurseAnyways
    ) const;

    MCNAPI void forEachInAssetSet(
        ::Core::Path const&                        filePath,
        ::std::function<void(::Core::Path const&)> callback,
        int                                        subpackIndex
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI ::BehaviorPackContents gatherBehaviorPackTelemetry() const;

    MCNAPI ::ResourcePackContents gatherResourcePackTelemetry() const;
#endif

    MCNAPI void generateAssetSet();

#if defined(LL_PLAT_A)
    MCNAPI ::PackAccessState getAccessState() const;

    MCNAPI uint64 getAssetReadBytes() const;

    MCNAPI uint64 getAssetReadMs() const;

    MCNAPI uchar getCurrentRevision() const;

    MCNAPI uint getFileCount() const;

    MCNAPI ::std::string const& getFolderName() const;

    MCNAPI ::ResourceFileSystem getIconFileSytem() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::Core::PathBuffer<::std::string> getIconPath(::PackIconType iconType) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Core::PathBuffer<::std::string> const& getIconZipPath() const;

    MCNAPI double getLoadTime() const;

    MCNAPI ::PackManifest const& getManifest() const;

    MCNAPI ::PackCategory getPackCategory() const;

    MCNAPI ::mce::UUID const& getPackId() const;

    MCNAPI ::PackIdVersion const& getPackIdentity() const;

    MCNAPI ::PackOrigin getPackOrigin() const;

    MCNAPI ::Core::PathBuffer<::std::string> const& getRelativePathWithinZip() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool getResource(::Core::PathView const& resourceName, ::std::string& resourceStream, int subpackIndex) const;

#if defined(LL_PLAT_A)
    MCNAPI ::ResourceLocation const& getResourceLocation() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::std::optional<::StreamableAssetSource> getStreamableSource(
        ::Core::Path const&               resourceName,
        int                               subpackIndex,
        ::std::optional<::Core::PathView> tempDirectory
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI int getSubpackCount() const;

    MCNAPI ::std::string const& getSubpackFolderName(int subpackIndex) const;

    MCNAPI int getSubpackIndex(::std::string const& name) const;

    MCNAPI ::SubpackInfoCollection const& getSubpackInfoStack() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::Json::Value getTexturesList(int subpackIndex) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::SemVersion const& getVersion() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool hasExtraResourcesForLocale(::std::string const& code, int subpackIndex) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool hasIcon(::PackIconType iconType) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool hasResource(::Core::PathView const& resourceName, int subpackIndex) const;

#if !defined(LL_PLAT_S)
    MCNAPI void invalidatePreloadCache();
#endif

    MCNAPI bool isAssetExtractionViable() const;

#if defined(LL_PLAT_A)
    MCNAPI bool isBaseGamePack() const;

    MCNAPI bool isMarkedForRemoval() const;

    MCNAPI bool isSlicePack() const;

    MCNAPI bool isTrusted() const;

    MCNAPI bool isType(::PackType packType) const;

    MCNAPI bool isZipped() const;

    MCNAPI void markForRemoval();

    MCNAPI void onLoadingFinished();

    MCNAPI bool operator==(::ResourcePack const& other) const;
#endif

    MCNAPI ::Bedrock::Resources::PreloadedPathHandle
    preloadArchive(::Core::Path const& packRelativePath, int subpackIndex) const;

    MCNAPI ::std::vector<::Bedrock::Resources::PreloadedPathHandle>
    preloadPath(::Core::Path const& packRelativePath, int subpackIndex, bool) const;

#if defined(LL_PLAT_A)
    MCNAPI void prepareForDelete();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void regenerateAssetSet();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void resetAssetReadMs() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void resumeFallbackCache();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setAsSlicePack();

    MCNAPI void setError();

    MCNAPI void setLoadTime(double loadTime);
#endif

    MCNAPI void setLocale(::std::string const& code);

#if !defined(LL_PLAT_S)
    MCNAPI void suspendFallbackCache();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ~ResourcePack() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ResourcePack();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static uint64 getGlobalAssetReadBytes();

    MCNAPI static uint64 getGlobalAssetReadOps();
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Core::PathBuffer<::std::string> const& RESOURCE_PACK_BUG_ICON_PATH();

    MCNAPI static ::Core::PathBuffer<::std::string> const& RESOURCE_PACK_ICON_PATH();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::I18n& loc, ::gsl::not_null<::std::shared_ptr<::Pack>> pack);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

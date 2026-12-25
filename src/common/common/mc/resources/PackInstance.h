#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/client/gui/screens/controllers/PackCategory.h"
#include "mc/deps/core/resource/PackOrigin.h"
#include "mc/deps/core/resource/PackType.h"
#include "mc/deps/core/resource/ResourceFileSystem.h"
#include "mc/resources/PackAccessState.h"
#include "mc/resources/PackIconType.h"
#endif
#include "mc/resources/PackReport.h"
#include "mc/resources/PackStats.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class ContentTierIncompatibleReason;
class ContentTierInfo;
class PackManifest;
#endif
class PackSettings;
#if defined(LL_PLAT_A)
class ResourceLocation;
#endif
class ResourcePack;
#if defined(LL_PLAT_A)
class SemVersion;
namespace Bedrock::Resources { class PreloadedPathHandle; }
#endif
namespace Core { class Path; }
#if defined(LL_PLAT_A)
namespace Core { class PathView; }
namespace Core { template <typename T0> class PathBuffer; }
namespace Json { class Value; }
namespace mce { class UUID; }
struct BehaviorPackContents;
struct ResourcePackContents;
struct StreamableAssetSource;
#endif
// clang-format on

class PackInstance {
public:
    // PackInstance inner types define
    using Callback = ::std::function<void(::Core::Path const&)>;

public:
    // member variables
    // NOLINTBEGIN
    ::PackReport                                       mPackReport;
    ::PackSettings*                                    mPackSettings;
    ::gsl::not_null<::std::shared_ptr<::ResourcePack>> mPack;
    ::PackStats                                        mStats;
    int                                                mSubpackIndex;
    uchar                                              mRevision;
    // NOLINTEND

public:
    LLNDAPI bool getResource(::Core::Path const& resourceName, ::std::string& resourceStream) const;

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PackInstance(
        ::gsl::not_null<::std::shared_ptr<::ResourcePack>> pack,
        ::std::string const&                               subpackName,
        bool                                               isDependent,
        ::PackSettings*                                    packSettings
    );

    MCAPI PackInstance(
        ::gsl::not_null<::std::shared_ptr<::ResourcePack>> pack,
        int                                                subpackIndex,
        bool                                               isDependent,
        ::PackSettings*                                    packSettings
    );

    MCAPI ~PackInstance();

#if defined(LL_PLAT_A)
    MCNAPI void
    forEachIn(::Core::Path const& path, ::std::function<void(::Core::Path const&)> callback, bool recurseAnyways) const;

    MCNAPI void forEachInAssetSet(
        ::Core::Path const&                        path,
        ::std::function<void(::Core::Path const&)> callback,
        bool                                       includeSubpacks
    ) const;

    MCNAPI ::BehaviorPackContents gatherBehaviorPackTelemetry() const;

    MCNAPI ::ResourcePackContents gatherResourcePackTelemetry() const;

    MCNAPI void generateAssetSet();

    MCNAPI ::PackAccessState getAccessState() const;

    MCNAPI uint64 getAssetReadBytes() const;

    MCNAPI uint64 getAssetReadMs() const;

    MCNAPI uint getFileCount() const;

    MCNAPI ::std::string const& getFolderName() const;

    MCNAPI ::ResourceFileSystem getIconFileSytem() const;

    MCNAPI ::Core::PathBuffer<::std::string> getIconPath(::PackIconType iconType) const;

    MCNAPI ::Core::PathBuffer<::std::string> const& getIconZipPath() const;

    MCNAPI double getLoadTime() const;

    MCNAPI ::PackManifest const& getManifest() const;

    MCNAPI ::PackCategory getPackCategory() const;

    MCNAPI ::mce::UUID const getPackId() const;

    MCNAPI ::PackOrigin getPackOrigin() const;

    MCNAPI ::PackSettings const* getPackSettings() const;

    MCNAPI ::PackStats& getPackStats();

    MCNAPI ::PackStats const& getPackStats() const;

    MCNAPI ::Core::PathBuffer<::std::string> const& getRelativePathWithinZip() const;

    MCNAPI bool getResource(::Core::PathView const& resourceName, ::std::string& resourceData) const;

    MCNAPI ::ResourceLocation const& getResourceLocation() const;

    MCNAPI ::std::optional<::StreamableAssetSource>
    getStreamableSource(::Core::Path const& resourceName, ::std::optional<::Core::PathView> tempDirectory) const;

    MCNAPI int getSubpackCount() const;

    MCNAPI ::std::string const& getSubpackFolderName() const;

    MCNAPI int getSubpackIndex() const;

    MCNAPI ::Json::Value getTexturesList() const;

    MCNAPI ::ContentTierInfo getTierInfo() const;

    MCNAPI ::SemVersion const& getVersion() const;

    MCNAPI bool hasExtraResourcesForLocale(::std::string const& code) const;

    MCNAPI bool hasIcon(::PackIconType iconType) const;

    MCNAPI bool hasResource(::Core::PathView const& resourceName) const;

    MCNAPI void invalidatePreloadCache();

    MCNAPI bool isBaseGamePack() const;

    MCNAPI ::ContentTierIncompatibleReason isCompatiblePack(::ContentTierInfo const& contentInfoTier) const;

    MCNAPI bool isSlicePack() const;

    MCNAPI bool isTrusted() const;

    MCNAPI bool isType(::PackType packType) const;

    MCNAPI bool isZipped() const;

    MCNAPI bool operator==(::PackInstance const& rhs) const;

    MCNAPI bool operator==(::ResourcePack const* resourcePack) const;

    MCNAPI ::Bedrock::Resources::PreloadedPathHandle preloadArchive(::Core::Path const& packRelativePath) const;

    MCNAPI ::std::vector<::Bedrock::Resources::PreloadedPathHandle>
    preloadPath(::Core::Path const& packRelativePath) const;

    MCNAPI void regenerateAssetSet();

    MCNAPI void resetAssetReadMs() const;

    MCNAPI void resumeFallbackCache();

    MCNAPI void setLocale(::std::string const& locale);

    MCNAPI void suspendFallbackCache();

    MCNAPI bool sync();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PackInstance(::PackInstance const&, bool, ::PackSettings*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PackInstance();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::gsl::not_null<::std::shared_ptr<::ResourcePack>> pack,
        ::std::string const&                               subpackName,
        bool                                               isDependent,
        ::PackSettings*                                    packSettings
    );

    MCAPI void* $constructor(
        ::gsl::not_null<::std::shared_ptr<::ResourcePack>> pack,
        int                                                subpackIndex,
        bool                                               isDependent,
        ::PackSettings*                                    packSettings
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCAPI void $destructor();
    // NOLINTEND
};

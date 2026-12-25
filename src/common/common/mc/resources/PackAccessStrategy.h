#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/resource_processing/PreloadState.h"
#endif
#include "mc/resources/PackAccessAssetGenerationResult.h"
#if defined(LL_PLAT_A)
#include "mc/resources/PackAccessState.h"
#endif
#include "mc/resources/PackAccessStrategyType.h"

// auto generated forward declare list
// clang-format off
class ContentIdentity;
class PackAssetSet;
class ResourceLocation;
namespace Bedrock { template <typename T0, typename T1> class Result; }
namespace Bedrock::Resources { class PreloadedPathHandle; }
namespace Bedrock::Resources::Archive { class Reader; }
namespace Core { class FileHandlePool; }
namespace Core { class Path; }
namespace Core { class PathView; }
namespace Core { template <typename T0, uint64 T1> class BasicStackString; }
namespace Core { template <typename T0> class PathBuffer; }
#if defined(LL_PLAT_A)
struct EncryptedAssetInfo;
#endif
struct StreamableAssetSource;
// clang-format on

class PackAccessStrategy {
public:
    // PackAccessStrategy inner types define
    using EnumerationCallback = ::std::function<void(::Core::Path const&)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>                     mUnk12f9ee;
    ::ll::UntypedStorage<8, 16>                     mUnk99e0cf;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 152)> LL_PLATVAL_CA(mUnk73498d, mUnk2da800);
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PackAccessStrategy();

    virtual uint64 getPackSize() const = 0;

    virtual ::ResourceLocation const& getPackLocation() const = 0;

    virtual ::std::string const& getPackName() const = 0;

    virtual bool isWritable() const = 0;

    virtual bool isTrusted() const = 0;

    virtual bool
    hasAsset(::Core::PathView const& packRelativePath, bool trustedContentOnly, bool caseSensative) const = 0;

    virtual bool hasFolder(::Core::Path const& packRelativePath) const = 0;

    virtual bool
    getAsset(::Core::PathView const& packRelativePath, ::std::string& result, bool trustedContentOnly) const = 0;

    virtual void forEachIn(
        ::Core::Path const&                        packRelativePath,
        ::std::function<void(::Core::Path const&)> callback,
        bool                                       recurseAnyways
    ) const = 0;

    virtual void
    forEachInAssetSet(::Core::Path const& packRelativePath, ::std::function<void(::Core::Path const&)> callback) const;

    virtual ::PackAccessStrategyType getStrategyType() const = 0;

    virtual ::Core::PathBuffer<::std::string> const& getSubPath() const;

    virtual bool supportsSignatureVerification() const;

    virtual ::std::unique_ptr<::PackAccessStrategy> createSubPack(::Core::Path const& subPath) const = 0;

    virtual ::PackAccessAssetGenerationResult generateAssetSet();

    virtual ::PackAccessAssetGenerationResult regenerateAssetSet();

    virtual bool canRecurse() const;

    virtual void unload() = 0;

    virtual ::ContentIdentity readContentIdentity() const;

    virtual bool isAssetExtractionViable() const;

    virtual ::Bedrock::Result<::StreamableAssetSource> getStreamableSource(
        ::Core::Path const&               packRelativePath,
        ::std::optional<::Core::PathView> tempDirectory
    ) const = 0;

    virtual ::std::unique_ptr<::Bedrock::Resources::Archive::Reader>
    _loadArchive(::Core::Path const& packRelativePath) const;

    virtual ::std::vector<::Bedrock::Resources::PreloadedPathHandle>
    _preloadSubFolders(::Core::Path const& packRelativePath) const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PackAccessStrategy(
        ::std::unique_ptr<::PackAssetSet>&&                        assetSet,
        ::gsl::not_null<::std::shared_ptr<::Core::FileHandlePool>> handlePool
    );

#if defined(LL_PLAT_A)
    MCNAPI void _clearAssetSet();

    MCNAPI void _forEachInAssetSet(::std::function<void(::Core::Path const&)> callback) const;

    MCNAPI ::EncryptedAssetInfo const* _getEncryptedAssetInfo(::Core::PathView const& path) const;

    MCNAPI ::Bedrock::Resources::PreloadState _getPreloaded(
        ::Core::PathView const& packRelativePath,
        ::Core::PathView const& archivePath,
        ::std::string&          result
    ) const;

    MCNAPI ::Bedrock::Resources::PreloadState _hasPreloaded(::Core::PathView const& packRelativePath) const;

    MCNAPI ::Bedrock::Resources::PreloadState
    _hasPreloadedFallback(::Core::Path const& packRelativePath, ::Core::Path const& archivePath) const;

    MCNAPI bool _isInAssetSet(::Core::PathView const& path) const;

    MCNAPI bool _isInAssetSetCaseInsensative(::Core::PathView const& path) const;

    MCNAPI void _setAccessState(::PackAccessState state);

    MCNAPI ::PackAccessState getAccessState() const;

    MCNAPI bool hasGeneratedAssetSet() const;

    MCNAPI bool isAssetSetEmpty() const;
#endif

    MCNAPI ::Bedrock::Resources::PreloadedPathHandle preloadArchive(::Core::Path const& packRelativePath) const;

    MCNAPI ::std::vector<::Bedrock::Resources::PreloadedPathHandle>
    preloadPath(::Core::Path const& packRelativePath) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PackAccessStrategy& operator=(PackAccessStrategy const&);
    PackAccessStrategy();
    PackAccessStrategy(PackAccessStrategy const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Core::PathBuffer<::Core::BasicStackString<char, 1024>> const& ARCHIVE_EXTENSION();

    MCNAPI static ::Core::PathBuffer<::Core::BasicStackString<char, 1024>> const& ARCHIVE_FOLDER();

    MCNAPI static ::Core::PathBuffer<::std::string> const& PACK_IMPORT_LOCK_FILE();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::unique_ptr<::PackAssetSet>&&                        assetSet,
        ::gsl::not_null<::std::shared_ptr<::Core::FileHandlePool>> handlePool
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void
    $forEachInAssetSet(::Core::Path const& packRelativePath, ::std::function<void(::Core::Path const&)> callback) const;

    MCNAPI ::Core::PathBuffer<::std::string> const& $getSubPath() const;

    MCNAPI bool $supportsSignatureVerification() const;

    MCNAPI ::PackAccessAssetGenerationResult $generateAssetSet();

    MCNAPI ::PackAccessAssetGenerationResult $regenerateAssetSet();

    MCNAPI bool $canRecurse() const;

    MCNAPI ::ContentIdentity $readContentIdentity() const;

    MCNAPI bool $isAssetExtractionViable() const;

    MCNAPI ::std::unique_ptr<::Bedrock::Resources::Archive::Reader>
    $_loadArchive(::Core::Path const& packRelativePath) const;

    MCNAPI ::std::vector<::Bedrock::Resources::PreloadedPathHandle>
    $_preloadSubFolders(::Core::Path const& packRelativePath) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

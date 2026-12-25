#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/resource/ContentIdentity.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/platform/UUID.h"
#include "mc/resources/DirectoryPackAccessStrategy.h"
#include "mc/resources/EncryptedFileAccessStrategy.h"
#include "mc/resources/IPackIOProvider.h"
#include "mc/resources/PackAccessStrategyType.h"

// auto generated forward declare list
// clang-format off
class IContentKeyProvider;
class PackAccessStrategy;
class ResourceLocation;
namespace Bedrock { template <typename T0, typename T1> class Result; }
namespace Bedrock::Resources { class PreloadedPathHandle; }
namespace Core { class Path; }
namespace Core { class PathView; }
namespace Core { template <typename T0> class PathBuffer; }
struct EncryptedAssetInfo;
struct StreamableAssetSource;
// clang-format on

class ZippedEncryptedFilesAccessStrategy : public ::EncryptedFileAccessStrategy {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>  mUnk3f137c;
    ::ll::UntypedStorage<8, 8>                      mUnke24159;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(72, 184)> LL_PLATVAL_CA(mUnke6fc24, mUnk9f1e55);
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::ResourceLocation const& getPackLocation() const /*override*/;

    virtual bool hasFolder(::Core::Path const& packRelativePath) const /*override*/;

    virtual void forEachIn(
        ::Core::Path const&                        packRelativePath,
        ::std::function<void(::Core::Path const&)> callback,
        bool                                       recurseAnyways
    ) const /*override*/;

    virtual ::PackAccessStrategyType getStrategyType() const /*override*/;

    virtual ::Core::PathBuffer<::std::string> const& getSubPath() const /*override*/;

    virtual bool supportsSignatureVerification() const /*override*/;

    virtual void unload() /*override*/;

    virtual ::Bedrock::Result<::StreamableAssetSource>
    getStreamableSource(::Core::Path const& packRelativePath, ::std::optional<::Core::PathView> tempDirectory) const
        /*override*/;

    virtual ::std::unique_ptr<::PackAccessStrategy> createSubPack(::Core::Path const& subPath) const /*override*/;

    virtual ::std::string _getContentsFile() /*override*/;

    virtual ::std::string _getRawContentsFile() const /*override*/;

    virtual void _getEncryptedAssetStream(::Core::PathView const& packRelativePath, ::std::string& result) const
        /*override*/;

    virtual bool _getArchiveAssetFallback(
        ::Core::PathView const&     packRelativePath,
        ::Core::PathView const&     packRelativeArchivePath,
        ::EncryptedAssetInfo const& entryInfo,
        ::std::string&              result
    ) const /*override*/;

    virtual ::std::vector<::Bedrock::Resources::PreloadedPathHandle>
    _preloadSubFolders(::Core::Path const& packRelativePath) const /*override*/;

    virtual ~ZippedEncryptedFilesAccessStrategy() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ZippedEncryptedFilesAccessStrategy(
        ::ResourceLocation const&                                         archiveLocation,
        ::ContentIdentity const&                                          contentIdentity,
        ::Bedrock::NotNullNonOwnerPtr<::IContentKeyProvider const> const& keyProvider,
        ::IPackIOProvider const&                                          io,
        ::Core::Path const&                                               subPath,
        ::std::unique_ptr<::PackAccessStrategy>                           zipSubPack
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ZippedEncryptedFilesAccessStrategy& operator=(ZippedEncryptedFilesAccessStrategy const&);
    ZippedEncryptedFilesAccessStrategy();
    ZippedEncryptedFilesAccessStrategy(ZippedEncryptedFilesAccessStrategy const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static bool isValidZippedEncryptedPack(
        ::IPackIOProvider const& io,
        ::Core::Path const&      pathToPack,
        ::ContentIdentity&       contentIdentity,
        ::Core::Path const&      subPath
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::ResourceLocation const&                                         archiveLocation,
        ::ContentIdentity const&                                          contentIdentity,
        ::Bedrock::NotNullNonOwnerPtr<::IContentKeyProvider const> const& keyProvider,
        ::IPackIOProvider const&                                          io,
        ::Core::Path const&                                               subPath,
        ::std::unique_ptr<::PackAccessStrategy>                           zipSubPack
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::ResourceLocation const& $getPackLocation() const;

    MCNAPI bool $hasFolder(::Core::Path const& packRelativePath) const;

    MCNAPI void $forEachIn(
        ::Core::Path const&                        packRelativePath,
        ::std::function<void(::Core::Path const&)> callback,
        bool                                       recurseAnyways
    ) const;

    MCNAPI ::PackAccessStrategyType $getStrategyType() const;

    MCNAPI ::Core::PathBuffer<::std::string> const& $getSubPath() const;

    MCNAPI bool $supportsSignatureVerification() const;

    MCNAPI void $unload();

    MCNAPI ::Bedrock::Result<::StreamableAssetSource>
    $getStreamableSource(::Core::Path const& packRelativePath, ::std::optional<::Core::PathView> tempDirectory) const;

    MCNAPI ::std::unique_ptr<::PackAccessStrategy> $createSubPack(::Core::Path const& subPath) const;

    MCNAPI ::std::string $_getContentsFile();

    MCNAPI ::std::string $_getRawContentsFile() const;

    MCNAPI void $_getEncryptedAssetStream(::Core::PathView const& packRelativePath, ::std::string& result) const;

    MCNAPI bool $_getArchiveAssetFallback(
        ::Core::PathView const&     packRelativePath,
        ::Core::PathView const&     packRelativeArchivePath,
        ::EncryptedAssetInfo const& entryInfo,
        ::std::string&              result
    ) const;

    MCNAPI ::std::vector<::Bedrock::Resources::PreloadedPathHandle>
    $_preloadSubFolders(::Core::Path const& packRelativePath) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

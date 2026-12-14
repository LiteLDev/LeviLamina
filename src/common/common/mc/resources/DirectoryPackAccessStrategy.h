#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/resources/PackAccessStrategy.h"
#include "mc/resources/PackAccessStrategyType.h"

// auto generated forward declare list
// clang-format off
class PackAssetSet;
class ResourceLocation;
namespace Bedrock { template <typename T0, typename T1> class Result; }
namespace Bedrock::Resources { class PreloadedPathHandle; }
namespace Bedrock::Resources::Archive { class Reader; }
namespace Core { class FileHandlePool; }
namespace Core { class Path; }
namespace Core { class PathView; }
struct StreamableAssetSource;
// clang-format on

class DirectoryPackAccessStrategy : public ::PackAccessStrategy {
public:
    // DirectoryPackAccessStrategy inner types define
    using AssetReader = ::std::function<::Bedrock::Result<::std::string>(::Core::PathView const&, ::std::string&&)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(56, 48)>                    mUnk59f3cc;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                    mUnkcd62f2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                    mUnke6cef7;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk767beb;
    ::ll::UntypedStorage<1, 1>                                        mUnk5799dd;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DirectoryPackAccessStrategy() /*override*/;

    virtual uint64 getPackSize() const /*override*/;

    virtual ::ResourceLocation const& getPackLocation() const /*override*/;

    virtual ::std::string const& getPackName() const /*override*/;

    virtual bool isWritable() const /*override*/;

    virtual bool isTrusted() const /*override*/;

    virtual bool hasAsset(::Core::PathView const& packRelativePath, bool trustedContentOnly, bool caseSensative) const
        /*override*/;

    virtual bool hasFolder(::Core::Path const& packRelativePath) const /*override*/;

    virtual bool
    getAsset(::Core::PathView const& packRelativePath, ::std::string& result, bool trustedContentOnly) const
        /*override*/;

    virtual void forEachIn(
        ::Core::Path const&                        packRelativePath,
        ::std::function<void(::Core::Path const&)> callback,
        bool                                       recurseAnyways
    ) const /*override*/;

    virtual ::PackAccessStrategyType getStrategyType() const /*override*/;

    virtual ::std::unique_ptr<::PackAccessStrategy> createSubPack(::Core::Path const& subPath) const /*override*/;

    virtual bool canRecurse() const /*override*/;

    virtual void unload() /*override*/;

    virtual ::Bedrock::Result<::StreamableAssetSource>
    getStreamableSource(::Core::Path const& packRelativePath, ::std::optional<::Core::PathView> tempDirectory) const
        /*override*/;

    virtual ::std::unique_ptr<::Bedrock::Resources::Archive::Reader>
    _loadArchive(::Core::Path const& packRelativePath) const /*override*/;

    virtual ::std::vector<::Bedrock::Resources::PreloadedPathHandle>
    _preloadSubFolders(::Core::Path const& packRelativePath) const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI DirectoryPackAccessStrategy(
        ::ResourceLocation const&                                                                   packLocation,
        bool                                                                                        recurse,
        ::std::function<::Bedrock::Result<::std::string>(::Core::PathView const&, ::std::string&&)> reader,
        ::gsl::not_null<::std::shared_ptr<::Core::FileHandlePool>>                                  handlePool
    );

    MCNAPI DirectoryPackAccessStrategy(
        ::std::unique_ptr<::PackAssetSet>&&                                                         assetSet,
        ::ResourceLocation const&                                                                   packLocation,
        bool                                                                                        recurse,
        ::std::function<::Bedrock::Result<::std::string>(::Core::PathView const&, ::std::string&&)> reader,
        ::gsl::not_null<::std::shared_ptr<::Core::FileHandlePool>>                                  handlePool
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DirectoryPackAccessStrategy& operator=(DirectoryPackAccessStrategy const&);
    DirectoryPackAccessStrategy();
    DirectoryPackAccessStrategy(DirectoryPackAccessStrategy const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::ResourceLocation const&                                                                   packLocation,
        bool                                                                                        recurse,
        ::std::function<::Bedrock::Result<::std::string>(::Core::PathView const&, ::std::string&&)> reader,
        ::gsl::not_null<::std::shared_ptr<::Core::FileHandlePool>>                                  handlePool
    );

    MCNAPI void* $constructor(
        ::std::unique_ptr<::PackAssetSet>&&                                                         assetSet,
        ::ResourceLocation const&                                                                   packLocation,
        bool                                                                                        recurse,
        ::std::function<::Bedrock::Result<::std::string>(::Core::PathView const&, ::std::string&&)> reader,
        ::gsl::not_null<::std::shared_ptr<::Core::FileHandlePool>>                                  handlePool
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
    MCNAPI uint64 $getPackSize() const;

    MCNAPI ::ResourceLocation const& $getPackLocation() const;

    MCNAPI ::std::string const& $getPackName() const;

    MCNAPI bool $isWritable() const;

    MCNAPI bool $isTrusted() const;

    MCNAPI bool $hasAsset(::Core::PathView const& packRelativePath, bool trustedContentOnly, bool caseSensative) const;

    MCNAPI bool $hasFolder(::Core::Path const& packRelativePath) const;

    MCNAPI bool
    $getAsset(::Core::PathView const& packRelativePath, ::std::string& result, bool trustedContentOnly) const;

    MCNAPI void $forEachIn(
        ::Core::Path const&                        packRelativePath,
        ::std::function<void(::Core::Path const&)> callback,
        bool                                       recurseAnyways
    ) const;

    MCNAPI ::PackAccessStrategyType $getStrategyType() const;

    MCNAPI ::std::unique_ptr<::PackAccessStrategy> $createSubPack(::Core::Path const& subPath) const;

    MCNAPI bool $canRecurse() const;

    MCNAPI void $unload();

    MCNAPI ::Bedrock::Result<::StreamableAssetSource>
    $getStreamableSource(::Core::Path const& packRelativePath, ::std::optional<::Core::PathView> tempDirectory) const;

    MCNAPI ::std::unique_ptr<::Bedrock::Resources::Archive::Reader>
    $_loadArchive(::Core::Path const& packRelativePath) const;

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

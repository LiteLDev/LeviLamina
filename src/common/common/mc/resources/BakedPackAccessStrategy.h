#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/BasicStackString.h"
#include "mc/resources/PackAccessAssetGenerationResult.h"
#include "mc/resources/PackAccessStrategy.h"
#include "mc/resources/PackAccessStrategyType.h"

// auto generated forward declare list
// clang-format off
class ResourceLocation;
namespace Bedrock { template <typename T0, typename T1> class Result; }
namespace Bedrock::Resources { class BrpakIndex; }
namespace Bedrock::Resources { struct BrpakIndexEntry; }
namespace Core { class FileHandlePool; }
namespace Core { class Path; }
namespace Core { class PathView; }
namespace Core { template <typename T0> class PathBuffer; }
namespace brstd { template <typename T0, typename T1> class function_ref; }
struct StreamableAssetSource;
// clang-format on

class BakedPackAccessStrategy : public ::PackAccessStrategy {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(56, 48)> mUnk51c2ab;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk35a66c;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnka436cd;
    ::ll::UntypedStorage<8, 16>                    mUnk4a9271;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkaedee4;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnke988d5;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BakedPackAccessStrategy() /*override*/;

    virtual uint64 getPackSize() const /*override*/;

    virtual ::ResourceLocation const& getPackLocation() const /*override*/;

    virtual ::std::string const& getPackName() const /*override*/;

    virtual bool isWritable() const /*override*/;

    virtual bool isTrusted() const /*override*/;

    virtual bool hasAsset(::Core::PathView const& packRelativePath, bool trustedContentOnly, bool) const /*override*/;

    virtual bool hasFolder(::Core::Path const& packRelativePath) const /*override*/;

    virtual bool
    getAsset(::Core::PathView const& packRelativePath, ::std::string& result, bool trustedContentOnly) const
        /*override*/;

    virtual void
    forEachIn(::Core::Path const& packRelativePath, ::std::function<void(::Core::Path const&)> callback, bool) const
        /*override*/;

    virtual void
    forEachInAssetSet(::Core::Path const& packRelativePath, ::std::function<void(::Core::Path const&)> callback) const
        /*override*/;

    virtual ::PackAccessStrategyType getStrategyType() const /*override*/;

    virtual ::std::unique_ptr<::PackAccessStrategy> createSubPack(::Core::Path const& subPath) const /*override*/;

    virtual ::PackAccessAssetGenerationResult generateAssetSet() /*override*/;

    virtual void unload() /*override*/;

    virtual ::Bedrock::Result<::StreamableAssetSource>
    getStreamableSource(::Core::Path const& packRelativePath, ::std::optional<::Core::PathView> tempDirectory) const
        /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI BakedPackAccessStrategy(
        ::ResourceLocation const&                                  packLocation,
        ::Core::Path                                               brpakPath,
        ::std::shared_ptr<::Bedrock::Resources::BrpakIndex const>  index,
        ::gsl::not_null<::std::shared_ptr<::Core::FileHandlePool>> handlePool,
        ::std::string                                              subPath
    );

    MCNAPI void _forEachEntry(
        ::brstd::function_ref<void(::std::string const&, ::Bedrock::Resources::BrpakIndexEntry const&)> callback
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI ::Core::Path const& getBrpakFilePath() const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BakedPackAccessStrategy& operator=(BakedPackAccessStrategy const&);
    BakedPackAccessStrategy();
    BakedPackAccessStrategy(BakedPackAccessStrategy const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string _getParentDirectory(::std::string const& path);
#endif

    MCNAPI static ::Core::PathBuffer<::Core::BasicStackString<char, 1024>>
    _normalizeEntryPath(::Core::PathView const& path);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::ResourceLocation const&                                  packLocation,
        ::Core::Path                                               brpakPath,
        ::std::shared_ptr<::Bedrock::Resources::BrpakIndex const>  index,
        ::gsl::not_null<::std::shared_ptr<::Core::FileHandlePool>> handlePool,
        ::std::string                                              subPath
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
    MCNAPI uint64 $getPackSize() const;

    MCNAPI ::ResourceLocation const& $getPackLocation() const;

    MCNAPI ::std::string const& $getPackName() const;

    MCNAPI bool $isWritable() const;

    MCNAPI bool $isTrusted() const;

    MCNAPI bool $hasAsset(::Core::PathView const& packRelativePath, bool trustedContentOnly, bool) const;

    MCNAPI bool $hasFolder(::Core::Path const& packRelativePath) const;

    MCNAPI bool
    $getAsset(::Core::PathView const& packRelativePath, ::std::string& result, bool trustedContentOnly) const;

    MCNAPI void
    $forEachIn(::Core::Path const& packRelativePath, ::std::function<void(::Core::Path const&)> callback, bool) const;

    MCNAPI void
    $forEachInAssetSet(::Core::Path const& packRelativePath, ::std::function<void(::Core::Path const&)> callback) const;

    MCNAPI ::PackAccessStrategyType $getStrategyType() const;

    MCNAPI ::std::unique_ptr<::PackAccessStrategy> $createSubPack(::Core::Path const& subPath) const;

    MCNAPI ::PackAccessAssetGenerationResult $generateAssetSet();

    MCNAPI void $unload();

    MCNAPI ::Bedrock::Result<::StreamableAssetSource>
    $getStreamableSource(::Core::Path const& packRelativePath, ::std::optional<::Core::PathView> tempDirectory) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

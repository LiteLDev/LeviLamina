#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/PathBuffer.h"
#include "mc/deps/core/resource/PackOrigin.h"
#include "mc/deps/core/resource/PackType.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/resources/PackSource.h"

// auto generated forward declare list
// clang-format off
class IPackIOProvider;
#if defined(LL_PLAT_A)
class Pack;
namespace Bedrock::Threading { template <typename T0> class Async; }
#endif
namespace Core { class Path; }
namespace PackCommand { class IPackCommandPipeline; }
namespace PackDeletionTelemetry { struct EventData; }
namespace brstd { template <typename T0, typename T1> class function_ref; }
struct DirectoryPackSourceOptions;
struct PackSourceLoadOptions;
struct PackSourceLoadResult;
// clang-format on

class DirectoryPackSource : public ::PackSource {
public:
    // member variables
    // NOLINTBEGIN
    ::Core::PathBuffer<::std::string>                               mPath;
    ::PackType const                                                mPackType;
    ::PackOrigin const                                              mPackOrigin;
    bool                                                            mDiscovered;
    bool const                                                      mIsRediscoverable;
    bool const                                                      mIsDevDirectory;
    ::Bedrock::NonOwnerPointer<::PackCommand::IPackCommandPipeline> mCommands;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DirectoryPackSource() /*override*/;

    virtual ::PackOrigin getPackOrigin() const /*override*/;

    virtual ::PackType getPackType() const /*override*/;

    virtual ::PackSourceLoadResult _loadImpl(::PackSourceLoadOptions&& options) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit DirectoryPackSource(::DirectoryPackSourceOptions options);

#if defined(LL_PLAT_A)
    MCNAPI void addPack(::std::shared_ptr<::Pack>&& pack);

    MCNAPI ::Bedrock::Threading::Async<void>
    addPacks(::std::vector<::gsl::not_null<::std::shared_ptr<::Pack>>>&& packs);
#endif

    MCNAPI void deleteAllPacksAndReset();

#if defined(LL_PLAT_A)
    MCNAPI bool isCopyable() const;

    MCNAPI bool removePack(::Core::Path const& fullPath);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DirectoryPackSource();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void checkAndRemoveIncompletePacks(::Core::Path const& path);

    MCNAPI static void checkAndRemoveIncompletePacks(
        ::Core::Path const&      path,
        ::IPackIOProvider const& io,
        bool                     saveEncryptedWorldTemplatePacksAsZips
    );

    MCNAPI static void purgeOptimizedPremiumPacksIfRequested(
        bool                                                                   purgeRequested,
        ::Core::Path const&                                                    path,
        ::IPackIOProvider const*                                               io,
        ::brstd::function_ref<void(::PackDeletionTelemetry::EventData const&)> reportPackDeleted
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::DirectoryPackSourceOptions options);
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
    MCNAPI ::PackOrigin $getPackOrigin() const;

    MCNAPI ::PackType $getPackType() const;

    MCNAPI ::PackSourceLoadResult $_loadImpl(::PackSourceLoadOptions&& options);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

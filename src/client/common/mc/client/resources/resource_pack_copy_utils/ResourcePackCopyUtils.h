#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/resource/PackType.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class IContentKeyProvider;
class IContentManager;
class IPackIOProvider;
class IPackSourceFactory;
class PackInstance;
class PackManifestFactory;
class ResourcePackCopyProgressHandler;
class TaskGroup;
namespace Bedrock::Threading { template <typename T0> class Async; }
namespace Core { class Path; }
namespace ResourcePackCopyUtils { class IEntitlementCheck; }
struct PackManagerContentSource;
// clang-format on

namespace ResourcePackCopyUtils {

// functions
// NOLINTBEGIN
MCNAPI ::Bedrock::Threading::Async<void> copyPacksToLevel(
    ::TaskGroup&                                                      taskGroup,
    ::std::shared_ptr<::ResourcePackCopyUtils::IEntitlementCheck>     entitlement,
    ::std::shared_ptr<::IPackIOProvider>                              io,
    ::Core::Path const&                                               levelPath,
    ::PackType                                                        packType,
    ::IPackSourceFactory const&                                       packSourceFactory,
    ::PackManifestFactory&                                            manifestFactory,
    ::Bedrock::NotNullNonOwnerPtr<::IContentKeyProvider const> const& keyProvider,
    ::std::vector<::PackInstance> const&                              packs
);

MCNAPI ::std::unique_ptr<::ResourcePackCopyProgressHandler> prepareCopyingOfResourcePacks(
    ::PackManagerContentSource* worldContentSource,
    ::IPackSourceFactory const& packSourceFactory,
    ::IContentManager&          contentManager,
    ::std::string const&        levelId,
    ::std::function<void()>     onCompleteCallback
);
// NOLINTEND

} // namespace ResourcePackCopyUtils

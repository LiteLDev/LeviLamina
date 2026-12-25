#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/function_ref.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class IResourcePackRepositoryRefresher;
#endif
class RepositoryPacks;
class ResourcePack;
class TaskGroup;
namespace Bedrock::Threading { template <typename T0> class Async; }
namespace PackCommand { class IPackCommandPipeline; }
#if defined(LL_PLAT_A)
namespace RepositoryLoading { class IRepositoryLoader; }
#endif
namespace RepositoryLoading { struct AllRefreshTaskData; }
namespace RepositoryLoading { struct LoadTaskData; }
namespace RepositoryLoading { struct PackModifications; }
// clang-format on

namespace RepositoryLoading {

// functions
// NOLINTBEGIN
MCNAPI ::Bedrock::Threading::Async<::RepositoryLoading::PackModifications>
loadPacks(::TaskGroup& taskGroup, ::RepositoryLoading::LoadTaskData& data);

MCNAPI ::Bedrock::Threading::Async<void>
refreshPacks(::std::shared_ptr<::RepositoryLoading::AllRefreshTaskData> taskData);

MCNAPI ::Bedrock::Threading::Async<void> removePacksIf(
    ::brstd::function_ref<bool(::ResourcePack const&)> callback,
    ::RepositoryPacks&                                 packs,
    ::TaskGroup&                                       taskGroup,
    ::PackCommand::IPackCommandPipeline&               commands
);

#if defined(LL_PLAT_A)
MCNAPI ::std::unique_ptr<::IResourcePackRepositoryRefresher>
createRepositoryRefresher(::std::unique_ptr<::RepositoryLoading::IRepositoryLoader> loader);
#endif
// NOLINTEND

} // namespace RepositoryLoading

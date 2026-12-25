#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class RepositoryPacks;
namespace RepositoryLoading { struct AllRefreshTaskData; }
namespace RepositoryLoading { struct BuildTaskDataOptions; }
// clang-format on

namespace RepositoryLoading {

class IRepositoryLoader {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~IRepositoryLoader() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~IRepositoryLoader();
#endif

    virtual ::std::shared_ptr<::RepositoryLoading::AllRefreshTaskData>
    buildTaskData(::RepositoryLoading::BuildTaskDataOptions const& ops) = 0;

    virtual void applyTaskResults(::RepositoryLoading::AllRefreshTaskData&& taskData) = 0;

    virtual ::std::shared_ptr<::RepositoryPacks const> getPacks() const = 0;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace RepositoryLoading

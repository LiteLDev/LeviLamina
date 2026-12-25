#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/block/tessellation_pipeline/client_block_pipeline/StepResult.h"

// auto generated forward declare list
// clang-format off
namespace ClientBlockPipeline { class Description; }
namespace ClientBlockPipeline { class Inputs; }
// clang-format on

namespace ClientBlockPipeline {

class Instance {
public:
    // Instance inner types declare
    // clang-format off
    struct StepCache;
    // clang-format on

    // Instance inner types define
    using CallbackFunctionType = ::std::function<void(::ClientBlockPipeline::Inputs const&)>;

    struct StepCache {
    public:
        // member variables
        // NOLINTBEGIN
        uint64                            mDependenciesCount;
        uint64                            mDependentsCount;
        ::ClientBlockPipeline::StepResult mResult;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ClientBlockPipeline::Description const*                                  mDescription;
    ::std::vector<::ClientBlockPipeline::Instance::StepCache>                  mStepCache;
    ::std::queue<uint64, ::std::deque<uint64>>                                 mStepsToProcess;
    ::std::vector<::std::function<void(::ClientBlockPipeline::Inputs const&)>> mCallbackFunctions;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ~Instance();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit Instance(::ClientBlockPipeline::Description const*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Instance();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace ClientBlockPipeline

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/block/tessellation_pipeline/client_block_pipeline/Status.h"
#include "mc/world/level/SubChunkPos.h"

// auto generated forward declare list
// clang-format off
namespace ClientBlockPipeline { class Step; }
// clang-format on

namespace ClientBlockPipeline {

class Description {
public:
    // Description inner types declare
    // clang-format off
    struct BakedStep;
    // clang-format on

    // Description inner types define
    struct BakedStep {
    public:
        // member variables
        // NOLINTBEGIN
        uint64                mStepId;
        ::std::vector<uint64> mDependencies;
        ::std::vector<uint64> mDependants;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI BakedStep(::ClientBlockPipeline::Description::BakedStep const&);

        MCNAPI ~BakedStep();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        BakedStep& operator=(BakedStep const&);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(::ClientBlockPipeline::Description::BakedStep const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::shared_ptr<::ClientBlockPipeline::Step const>> mSteps;
    ::std::vector<::std::shared_ptr<::ClientBlockPipeline::Step const>> mOutputs;
    ::std::vector<::ClientBlockPipeline::Description::BakedStep>        mBakedSteps;
    ::SubChunkPos                                                       mRenderChunkPos;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI Description();

    MCNAPI explicit Description(::SubChunkPos const& pos);
#endif

    MCNAPI ~Description();

#if defined(LL_PLAT_A)
    MCNAPI ::ClientBlockPipeline::Status _addStepDependency(uint64 stepId, uint64 dependencyId);
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::ClientBlockPipeline::Status _checkForCycles(uint64 stepId) const;
#endif

    MCNAPI ::ClientBlockPipeline::Status addDependency(
        ::std::shared_ptr<::ClientBlockPipeline::Step const> step,
        ::std::shared_ptr<::ClientBlockPipeline::Step const> dependency
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    Description() = default;

    explicit Description(::SubChunkPos const& pos);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::SubChunkPos const& pos);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ClientBlockPipeline

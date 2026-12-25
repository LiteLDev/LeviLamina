#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/block/tessellation_pipeline/client_block_pipeline/PipelineError.h"

namespace ClientBlockPipeline {

class StepResult {
public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<::ClientBlockPipeline::PipelineError, ::std::vector<::std::any>> mResults;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit StepResult(::std::vector<::std::any> const&);

    explicit StepResult(::ClientBlockPipeline::PipelineError const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StepResult();
    // NOLINTEND
};

} // namespace ClientBlockPipeline

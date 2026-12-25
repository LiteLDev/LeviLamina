#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace ClientBlockPipeline { struct BlockLookupData; }
namespace ClientBlockPipeline { struct BlockLookupId; }
// clang-format on

namespace ClientBlockPipeline {

template <typename T0, typename T1>
struct VectorCache {};

template <>
struct VectorCache<::ClientBlockPipeline::BlockLookupData, ::ClientBlockPipeline::BlockLookupId> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ClientBlockPipeline::BlockLookupData> mVector;
    // NOLINTEND
};

} // namespace ClientBlockPipeline

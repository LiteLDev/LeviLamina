#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/profiler/ThreadFrameType.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { class WorkerPoolHandleInterface; }
struct WorkerPoolConfig;
// clang-format on

namespace Bedrock {

class WorkerPoolManager : public ::Bedrock::EnableNonOwnerReferences,
                          public ::Bedrock::ImplBase<::Bedrock::WorkerPoolManager> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void init() = 0;

    virtual ::std::shared_ptr<::Bedrock::WorkerPoolHandleInterface> createWorkerPool(
        ::std::string_view               name,
        ::Core::Profile::ThreadFrameType frameType,
        ::WorkerPoolConfig const&        config
    ) = 0;

    virtual void tick() = 0;

#if defined(LL_PLAT_A)
    virtual ~WorkerPoolManager() /*override*/ = default;
#endif
    // NOLINTEND
};

} // namespace Bedrock

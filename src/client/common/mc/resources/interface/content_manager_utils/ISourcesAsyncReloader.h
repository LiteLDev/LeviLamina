#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Threading { template <typename T0> class Async; }
// clang-format on

namespace ContentManagerUtils {

class ISourcesAsyncReloader {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ISourcesAsyncReloader() = default;

    virtual ::Bedrock::Threading::Async<void> reloadSourcesAsync(bool saveSources) = 0;
    // NOLINTEND
};

} // namespace ContentManagerUtils

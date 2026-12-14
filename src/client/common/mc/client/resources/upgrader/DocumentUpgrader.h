#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/debug/log/ContentLogFileEndPoint.h"
#include "mc/deps/resource_processing/LoaderRegistry.h"
#include "mc/deps/resource_processing/category/ResourceCategory.h"

namespace Bedrock::Resources {

class DocumentUpgrader {
public:
    // DocumentUpgrader inner types declare
    // clang-format off
    struct Config;
    class Loaders;
    struct UpgradeResult;
    struct UpgradeStats;
    struct UpgraderLogFileEndPoint;
    // clang-format on

    // DocumentUpgrader inner types define
    enum class UpgradeType : int {
        resourceCopied   = 0,
        resourceUpgraded = 1,
    };

    struct Config {};

    class Loaders : public ::Bedrock::Resources::LoaderRegistry {
    public:
        // Loaders inner types define
        template <::Bedrock::Resources::ResourceCategory T0>
        struct LoaderWrapper {};
    };

    struct UpgradeResult {};

    struct UpgradeStats {};

    struct UpgraderLogFileEndPoint : public ::ContentLogFileEndPoint {};
};

} // namespace Bedrock::Resources

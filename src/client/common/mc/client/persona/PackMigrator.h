#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0, typename T1> class Result; }
namespace Core { class PathView; }
namespace Core { template <typename T0> class PathBuffer; }
// clang-format on

namespace PackMigrator {

// functions
// NOLINTBEGIN
MCNAPI ::Bedrock::Result<void> migratePackDirectories(
    ::std::vector<::Core::PathBuffer<::std::string>> const& sourceDirectories,
    ::Core::PathView                                        targetDirectory
);
// NOLINTEND

} // namespace PackMigrator

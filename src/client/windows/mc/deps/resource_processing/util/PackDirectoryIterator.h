#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Resources::PackDirectoryIterator { struct Event; }
namespace Core { class PathView; }
namespace Core { class Result; }
// clang-format on

namespace Bedrock::Resources::PackDirectoryIterator {

// functions
// NOLINTBEGIN
MCNAPI ::Core::Result iterateDirectory(
    ::Core::PathView                                                                                  directory,
    ::std::function<::Core::Result(::Bedrock::Resources::PackDirectoryIterator::Event const&)> const& callback
);
// NOLINTEND

} // namespace Bedrock::Resources::PackDirectoryIterator

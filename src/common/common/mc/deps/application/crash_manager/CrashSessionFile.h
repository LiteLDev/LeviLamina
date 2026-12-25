#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Core { class Path; }
namespace Core { template <typename T0> class PathBuffer; }
// clang-format on

namespace Bedrock {

class CrashSessionFile {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CrashSessionFile() = default;

    virtual ::Core::PathBuffer<::std::string> const& configure(::Core::Path const&) = 0;
    // NOLINTEND
};

} // namespace Bedrock

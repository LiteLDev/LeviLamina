#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0, typename T1> class Result; }
namespace Json { class Value; }
// clang-format on

namespace JwsSegment {

// functions
// NOLINTBEGIN
MCNAPI ::Bedrock::Result<::Json::Value> decodeAndParse(::std::string const& base64urlEncoded, uint64 maxDepth);
// NOLINTEND

} // namespace JwsSegment

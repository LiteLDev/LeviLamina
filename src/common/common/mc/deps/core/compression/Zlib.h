#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0, typename T1> class Result; }
// clang-format on

namespace Core::Compression::Zlib {

// functions
// NOLINTBEGIN
MCNAPI ::Bedrock::Result<::std::string> compress(::std::string_view input, int compressionLevel, bool raw);

MCNAPI ::Bedrock::Result<::std::string> decompress(::std::string_view input, bool raw, uint64 maxOutputSize);
// NOLINTEND

} // namespace Core::Compression::Zlib

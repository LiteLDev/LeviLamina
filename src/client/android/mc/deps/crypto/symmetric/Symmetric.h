#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Crypto::Symmetric { class AesCtrSeekState; }
// clang-format on

namespace Crypto::Symmetric {

// functions
// NOLINTBEGIN
MCNAPI ::std::optional<::Crypto::Symmetric::AesCtrSeekState>
getAesCtrSeekStateForByteOffset(::std::string const& ivCounter, uint64 byteOffset);
// NOLINTEND

} // namespace Crypto::Symmetric

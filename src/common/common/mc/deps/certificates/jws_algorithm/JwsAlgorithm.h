#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace JwsAlgorithm { struct JoseCrypto; }
// clang-format on

namespace JwsAlgorithm {

// functions
// NOLINTBEGIN
MCNAPI ::std::string concatToDer(::std::string const& concatSignature);

MCNAPI ::std::string derToConcat(::std::string const& derSignature, int outputLength);

MCNAPI ::std::optional<::JwsAlgorithm::JoseCrypto> getAlgorithm(::std::string const& algorithm);
// NOLINTEND

} // namespace JwsAlgorithm

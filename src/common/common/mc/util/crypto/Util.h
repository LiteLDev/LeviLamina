#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0> struct ErrorInfo; }
#if defined(LL_PLAT_S)
struct bio_st;
#endif
// clang-format on

namespace Crypto::Util {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_S)
MCNAPI ::std::string bioToString(::std::unique_ptr<::bio_st> bio);
#endif

MCNAPI ::Bedrock::ErrorInfo<::std::error_code> createOpenSslError(::std::errc error, ::std::string const& context);
// NOLINTEND

} // namespace Crypto::Util

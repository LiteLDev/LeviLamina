#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
namespace Core { class Path; }
namespace Core { class Result; }
namespace Json { class Value; }
#endif
// clang-format on

namespace Core::JsonUtil {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_S)
MCNAPI ::Core::Result deserializeFromFile(::Json::Value& json, ::Core::Path const& path);

MCNAPI bool serializeToFile(::Json::Value const& json, ::Core::Path const& path);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI uint64 const& kMaxJsonDocumentBytes();
#endif
// NOLINTEND

} // namespace Core::JsonUtil

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ResourceMetadata;
namespace Json { class Value; }
#if defined(LL_PLAT_A)
struct PackIdVersion;
#endif
struct PackInstanceId;
// clang-format on

namespace ResourceHelper {

// functions
// NOLINTBEGIN
MCNAPI bool
deserializePackStackEntry(::Json::Value const& entry, ::PackInstanceId& output, ::std::string const& packIdSalt);

MCNAPI void serializePackStackEntry(::PackInstanceId const& packInstanceId, ::Json::Value& output);

MCNAPI ::std::string stringifyCapabilities(::std::vector<::std::string> const& capabilities);

MCNAPI ::std::string stringifyResourceMetadataGeneratedWith(::ResourceMetadata const& resourceMetadata);

#if defined(LL_PLAT_A)
MCNAPI ::PackIdVersion toPackIdAnyVersion(::PackIdVersion const& fromPackIdVersion);
#endif
// NOLINTEND

} // namespace ResourceHelper

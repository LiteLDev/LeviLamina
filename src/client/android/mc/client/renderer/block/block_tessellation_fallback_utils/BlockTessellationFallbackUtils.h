#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BlockType;
class HashedString;
class LoadedResourceData;
namespace BlockTessellationFallbackUtils { struct TessellationConfigInfo; }
namespace Json { class Value; }
// clang-format on

namespace BlockTessellationFallbackUtils {

// functions
// NOLINTBEGIN
MCNAPI bool shouldFallbackToOldTessellation(
    ::BlockType const&                                              blockType,
    ::BlockTessellationFallbackUtils::TessellationConfigInfo const& configInfo
);

MCNAPI void updateInfoMapFromBlockJson(
    ::std::unordered_map<::HashedString, ::BlockTessellationFallbackUtils::TessellationConfigInfo>& infoMap,
    ::BlockType const&                                                                              blockType,
    ::LoadedResourceData const&                                                                     fileContent,
    ::Json::Value const&                                                                            blockJson
);
// NOLINTEND

} // namespace BlockTessellationFallbackUtils

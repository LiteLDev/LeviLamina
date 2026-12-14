#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace JigsawStructureUtils { class MetadataCache; }
namespace SharedTypes::v1_21_80 { class JigsawBlockMetadata; }
// clang-format on

namespace JigsawStructureUtils {

struct JigsawBlockMetadataCacheHandle {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_21_80::JigsawBlockMetadata const& mMetadata;
    ::JigsawStructureUtils::MetadataCache&              mCache;
    uint64                                              mIndex;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JigsawBlockMetadataCacheHandle& operator=(JigsawBlockMetadataCacheHandle const&);
    JigsawBlockMetadataCacheHandle();
#endif
    // NOLINTEND
};

} // namespace JigsawStructureUtils

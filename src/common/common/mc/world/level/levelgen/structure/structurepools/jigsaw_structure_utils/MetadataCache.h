#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Block;
namespace SharedTypes::v1_21_80 { struct JigsawStructureMetadata; }
// clang-format on

namespace JigsawStructureUtils {

class MetadataCache {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_21_80::JigsawStructureMetadata const& mMetadata;
    ::std::vector<::Block const*>                           mBlockCache;
    ::std::vector<::Block const*>                           mFinalBlockCache;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit MetadataCache(::SharedTypes::v1_21_80::JigsawStructureMetadata const& metadata);

    MCNAPI ::Block const* getOrCreateBlockCache(uint64 index);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MetadataCache& operator=(MetadataCache const&);
    MetadataCache();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v1_21_80::JigsawStructureMetadata const& metadata);
    // NOLINTEND
};

} // namespace JigsawStructureUtils

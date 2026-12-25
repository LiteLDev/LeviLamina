#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/util/FileReference.h"
#include "mc/deps/shared_types/util/Reference.h"
#include "mc/deps/shared_types/v1_21_20/structure/template_pool/Projection.h"

namespace SharedTypes::v1_21_20::JigsawStructureTemplatePool {

struct SinglePoolElement {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::FileReference<(::SharedTypes::AssetType)22>       mLocation;
    ::SharedTypes::Reference<(::SharedTypes::AssetType)12>           mProcessors;
    ::SharedTypes::v1_21_20::JigsawStructureTemplatePool::Projection mProjection;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI SinglePoolElement(::SharedTypes::v1_21_20::JigsawStructureTemplatePool::SinglePoolElement const&);

    MCNAPI ::SharedTypes::v1_21_20::JigsawStructureTemplatePool::SinglePoolElement&
    operator=(::SharedTypes::v1_21_20::JigsawStructureTemplatePool::SinglePoolElement&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SinglePoolElement& operator=(SinglePoolElement const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_21_20::JigsawStructureTemplatePool::SinglePoolElement const&);
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_20::JigsawStructureTemplatePool

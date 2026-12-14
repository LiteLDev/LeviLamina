#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/block/culling/BlockCullingData.h"

// auto generated forward declare list
// clang-format off
namespace ClientBlockPipeline { struct BoxSchematic; }
// clang-format on

namespace ClientBlockPipeline {

struct BlockSchematicPart {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ClientBlockPipeline::BoxSchematic>          mBoxes;
    ::std::string                                               mName;
    uchar                                                       mCullPart;
    ::std::optional<::BlockCullingData::CullingRule::Condition> mCullCondition;
    bool                                                        mCullAgainstFullAndOpaque;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI BlockSchematicPart(::ClientBlockPipeline::BlockSchematicPart const&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~BlockSchematicPart();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    BlockSchematicPart& operator=(BlockSchematicPart const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::ClientBlockPipeline::BlockSchematicPart const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace ClientBlockPipeline

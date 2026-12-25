#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class IUnknownBlockTypeRegistry;
class StructureBlockPalette;
class StructureTemplateData;
// clang-format on

namespace br::worldgen {

struct McStructureTemplateBlockPalette {
public:
    // member variables
    // NOLINTBEGIN
    ::StructureTemplateData const*                                 mMcstructure;
    ::StructureBlockPalette const*                                 mPalette;
    ::Bedrock::NonOwnerPointer<::IUnknownBlockTypeRegistry> const* mUnknownBlockRegistry;
    uint64                                                         mIndex;
    // NOLINTEND
};

} // namespace br::worldgen

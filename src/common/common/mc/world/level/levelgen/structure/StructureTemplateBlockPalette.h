#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/core/utility/NonOwnerPointer.h"
#endif
#include "mc/world/level/levelgen/structure/McStructureTemplateBlockPalette.h"
#include "mc/world/level/levelgen/structure/NbtStructureTemplateBlockPalette.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class IUnknownBlockTypeRegistry;
class StructureTemplateData;
#endif
// clang-format on

namespace br::worldgen {

struct StructureTemplateBlockPalette {
public:
    // StructureTemplateBlockPalette inner types define
    enum class Type : LL_PLATVAL_CA(int, uint){
        UNSET        = 0,
        MC_STRUCTURE = 1,
        NBT          = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::br::worldgen::StructureTemplateBlockPalette::Type mType;
    union {
        void*                                            unset;
        ::br::worldgen::McStructureTemplateBlockPalette  mcstructure;
        ::br::worldgen::NbtStructureTemplateBlockPalette nbt;
    } mData;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StructureTemplateBlockPalette() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::br::worldgen::StructureTemplateBlockPalette mcstructure(
        ::StructureTemplateData const&                                 data,
        uint64                                                         paletteIndex,
        ::Bedrock::NonOwnerPointer<::IUnknownBlockTypeRegistry> const& unknownBlockregistry
    );
#endif
    // NOLINTEND
};

} // namespace br::worldgen

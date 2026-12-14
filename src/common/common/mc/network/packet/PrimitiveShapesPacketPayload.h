#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace ScriptModuleMinecraft { class ScriptPrimitiveShape; }
#endif
struct PrimitiveShapeDataPayload;
// clang-format on

struct PrimitiveShapesPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::PrimitiveShapeDataPayload> mShapes;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void addShapeToPacket(::ScriptModuleMinecraft::ScriptPrimitiveShape& shape, bool serializeFully);
#endif
    // NOLINTEND
};

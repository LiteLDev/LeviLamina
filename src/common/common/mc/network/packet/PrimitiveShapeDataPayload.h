#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/cereal/schema/dynamic/NullType.h"
#include "mc/deps/core/math/Color.h"
#include "mc/deps/core/math/Vec3.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/network/packet/ArrowDataPayload.h"
#include "mc/network/packet/BoxDataPayload.h"
#include "mc/network/packet/ConeDataPayload.h"
#include "mc/network/packet/CylinderDataPayload.h"
#include "mc/network/packet/EllipsoidDataPayload.h"
#include "mc/network/packet/LineDataPayload.h"
#include "mc/network/packet/PyramidDataPayload.h"
#include "mc/network/packet/SphereDataPayload.h"
#include "mc/network/packet/TextDataPayload.h"
#include "mc/scripting/modules/minecraft/primitiveshapes/ScriptPrimitiveShapeType.h"
#include "mc/world/level/dimension/DimensionType.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
namespace ScriptModuleMinecraft { class ScriptPrimitiveShape; }
#endif
// clang-format on

struct PrimitiveShapeDataPayload {
public:
    // member variables
    // NOLINTBEGIN
    uint64                                                             mNetworkId;
    ::std::optional<::ScriptModuleMinecraft::ScriptPrimitiveShapeType> mShapeType;
    ::std::optional<::Vec3>                                            mLocation;
    ::std::optional<::Vec3>                                            mRotation;
    ::std::optional<float>                                             mScale;
    ::std::optional<::mce::Color>                                      mColor;
    ::std::optional<float>                                             mTimeLeftTotalSec;
    ::std::optional<::DimensionType>                                   mDimensionId;
    ::std::optional<::ActorUniqueID>                                   mAttachedToId;
    ::std::optional<float>                                             mMaxRenderDistance;
    ::std::variant<
        ::cereal::NullType,
        ::ArrowDataPayload,
        ::TextDataPayload,
        ::BoxDataPayload,
        ::LineDataPayload,
        ::SphereDataPayload,
        ::CylinderDataPayload,
        ::PyramidDataPayload,
        ::EllipsoidDataPayload,
        ::ConeDataPayload>
        mExtraDataPayload;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void applyUpdatedData(::ScriptModuleMinecraft::ScriptPrimitiveShape& existing) const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::std::unique_ptr<::ScriptModuleMinecraft::ScriptPrimitiveShape> constructShape() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~PrimitiveShapeDataPayload();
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

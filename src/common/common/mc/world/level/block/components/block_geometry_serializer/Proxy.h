#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/shared_types/v1_26_20/block/components/GeometryComponent.h"
#include "mc/world/level/block/components/BlockRendererDescription.h"

// auto generated forward declare list
// clang-format off
class ExpressionNode;
// clang-format on

namespace BlockGeometrySerializer {

struct Proxy {
public:
    // member variables
    // NOLINTBEGIN
    ::HashedString                                   mGeometryName;
    ::HashedString                                   mCullingName;
    ::HashedString                                   mCullingShapeName;
    ::HashedString                                   mCullingLayer;
    ::std::map<::std::string, ::ExpressionNode>      mBoneVisibilities;
    ::std::variant<bool, ::std::set<::HashedString>> mUVsLocked;
    ::BlockRendererDescription                       mRenderer;
    ::std::optional<::SharedTypes::v1_26_20::BlockDefinition::GeometryComponent::NWayVisualRotationStateMapping>
        mNWayVisualRotation;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI Proxy(::BlockGeometrySerializer::Proxy const&);

    MCNAPI ~Proxy();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    Proxy& operator=(Proxy const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::BlockGeometrySerializer::Proxy const&);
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

} // namespace BlockGeometrySerializer

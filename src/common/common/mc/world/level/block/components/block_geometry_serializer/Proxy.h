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
    MCNAPI Proxy(::BlockGeometrySerializer::Proxy const&);

    MCNAPI ~Proxy();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Proxy& operator=(Proxy const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::BlockGeometrySerializer::Proxy const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace BlockGeometrySerializer

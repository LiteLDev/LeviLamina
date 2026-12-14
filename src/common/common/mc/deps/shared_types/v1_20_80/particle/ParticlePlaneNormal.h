#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/ExpressionNode.h"
#include "mc/deps/shared_types/v1_20_80/particle/PlaneNormalType.h"

namespace SharedTypes::v1_20_80 {

struct ParticlePlaneNormal {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::SharedTypes::v1_20_80::PlaneNormalType> mNormalString;
    ::std::array<::SharedTypes::Legacy::ExpressionNode, 3>    mNormalExpr;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ParticlePlaneNormal() = default;

    explicit ParticlePlaneNormal(::std::array<::SharedTypes::Legacy::ExpressionNode, 3>);

    explicit ParticlePlaneNormal(::SharedTypes::v1_20_80::PlaneNormalType);
    // NOLINTEND
};

} // namespace SharedTypes::v1_20_80

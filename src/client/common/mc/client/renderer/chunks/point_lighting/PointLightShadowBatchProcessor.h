#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
namespace PointLighting { class PointLightShadowProbe; }
// clang-format on

namespace PointLighting {

class PointLightShadowBatchProcessor {
public:
    // PointLightShadowBatchProcessor inner types define
    using IsRenderedPredicate = ::std::function<bool(::PointLighting::PointLightShadowProbe const&)>;

    using ProbeMap = ::std::unordered_map<::BlockPos, ::PointLighting::PointLightShadowProbe>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::BlockPos>        mPendingProbes;
    ::std::unordered_set<::BlockPos> mPendingSet;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PointLightShadowBatchProcessor() = default;
    // NOLINTEND
};

} // namespace PointLighting

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class RuntimeLocalLightingConfig;
#endif
namespace PointLighting::Detail { struct ColorGroup; }
// clang-format on

namespace PointLighting::Detail {

class ColorGroupTable {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::PointLighting::Detail::ColorGroup> mGroups;
    ::std::unordered_map<int, short>                   mColorToGroup;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void rebuild(::RuntimeLocalLightingConfig const& config);
#endif
    // NOLINTEND
};

} // namespace PointLighting::Detail

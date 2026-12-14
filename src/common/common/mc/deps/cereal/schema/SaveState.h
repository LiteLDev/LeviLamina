#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace cereal { class SerializerContext; }
namespace cereal { struct SaverConfig; }
// clang-format on

namespace cereal::internal {

struct SaveState {
public:
    // member variables
    // NOLINTBEGIN
    ::cereal::SerializerContext& mContext;
    ::cereal::SaverConfig const& mConfig;
    ::std::optional<uint>        mScope;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SaveState& operator=(SaveState const&);
    SaveState();
#endif
    // NOLINTEND
};

} // namespace cereal::internal

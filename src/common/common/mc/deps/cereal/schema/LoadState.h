#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace cereal { class Constraint; }
namespace cereal { class SerializerContext; }
namespace cereal { struct LoaderConfig; }
// clang-format on

namespace cereal::internal {

struct LoadState {
public:
    // member variables
    // NOLINTBEGIN
    ::cereal::SerializerContext&  mContext;
    ::cereal::LoaderConfig const& mConfig;
    ::cereal::Constraint const*   mConstraint;
    ::std::optional<uint>         mScope;
    bool                          mIsTopLevel;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    LoadState& operator=(LoadState const&);
    LoadState();
#endif
    // NOLINTEND
};

} // namespace cereal::internal

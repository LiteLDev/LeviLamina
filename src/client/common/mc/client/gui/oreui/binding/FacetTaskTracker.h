#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetTaskState.h"

// auto generated forward declare list
// clang-format off
namespace Realms { struct World; }
// clang-format on

namespace OreUI {

template <typename T0>
class FacetTaskTracker {
public:
    // member variables
    // NOLINTBEGIN
    bool                    mIsDirty;
    ::OreUI::FacetTaskState mState;
    ::std::optional<T0>     mResult;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetTaskTracker() = default;
    // NOLINTEND
};

template <>
class FacetTaskTracker<::Realms::World> {
public:
    // member variables
    // NOLINTBEGIN
    bool                                             mIsDirty;
    ::OreUI::FacetTaskState                          mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(616, 728)> mResult;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FacetTaskTracker() = default;
    // NOLINTEND
};

} // namespace OreUI

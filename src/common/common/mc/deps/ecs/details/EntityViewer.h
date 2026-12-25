#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EntityId;
template <typename T0> struct InsideBlockWithPosAndBlockComponent;
// clang-format on

namespace details {

template <typename T0>
struct EntityViewer {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk6471c4;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit EntityViewer(T0 const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EntityViewer& operator=(EntityViewer const&);

    EntityViewer();
    // NOLINTEND
};

} // namespace details

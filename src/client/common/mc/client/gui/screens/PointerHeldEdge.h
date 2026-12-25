#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/NodeId.h"

// auto generated forward declare list
// clang-format off
struct PointerHeldScreenEventData;
// clang-format on

struct PointerHeldEdge {
public:
    // PointerHeldEdge inner types define
    using RequirementCallback = ::std::function<bool(::PointerHeldScreenEventData const&, ::std::string const&, int)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::function<bool(::PointerHeldScreenEventData const&, ::std::string const&, int)> mRequirement;
    ::NodeId                                                                              mTargetNode;
    int                                                                                   mPriority;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PointerHeldEdge() = default;

    PointerHeldEdge(
        ::NodeId,
        ::std::function<bool(::PointerHeldScreenEventData const&, ::std::string const&, int)>,
        int
    );
    // NOLINTEND
};

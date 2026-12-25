#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/ButtonEventType.h"
#include "mc/client/gui/screens/NodeId.h"

struct ButtonEdge {
public:
    // ButtonEdge inner types define
    using RequirementCallback = ::std::function<bool(uint, ::ButtonEventType, ::std::string const&, int)>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::function<bool(uint, ::ButtonEventType, ::std::string const&, int)> mRequirement;
    ::NodeId                                                                  mTargetNode;
    int                                                                       mPriority;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ButtonEdge() = default;

    ButtonEdge(::NodeId, ::std::function<bool(uint, ::ButtonEventType, ::std::string const&, int)>, int);
    // NOLINTEND
};

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/ViewRequest.h"
#include "mc/client/gui/screens/ButtonEventType.h"
#include "mc/client/gui/screens/Node.h"
#include "mc/client/gui/screens/NodeId.h"

// auto generated forward declare list
// clang-format off
struct ButtonEdge;
struct PointerHeldEdge;
struct PointerHeldScreenEventData;
// clang-format on

class ContainerInteractionStateMachine {
public:
    // member variables
    // NOLINTBEGIN
    ::Node                                                      mCurrentNode;
    ::NodeId                                                    mCurrentNodeId;
    ::NodeId                                                    mDefaultNodeId;
    ::std::unordered_map<int, ::Node>                           mNodes;
    ::std::unordered_map<int, ::std::vector<::ButtonEdge>>      mButtonEdges;
    ::std::unordered_map<int, ::std::vector<::PointerHeldEdge>> mPointerHeldEdges;
    ::NodeId                                                    mNodeChangeRequest;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ContainerInteractionStateMachine();

    MCNAPI ~ContainerInteractionStateMachine();

    MCNAPI ::ui::ViewRequest
    _changeState(::NodeId target, uint buttonId, ::std::string const& collectionName, int collectionIndex);

    MCNAPI void addEdge(
        ::NodeId                                                                              source,
        ::NodeId                                                                              target,
        ::std::function<bool(::PointerHeldScreenEventData const&, ::std::string const&, int)> requirement,
        int                                                                                   priority
    );

    MCNAPI void addEdge(
        ::NodeId                                                                  source,
        ::NodeId                                                                  target,
        ::std::function<bool(uint, ::ButtonEventType, ::std::string const&, int)> requirement,
        int                                                                       priority
    );

    MCNAPI void addNode(
        ::NodeId                                                            id,
        ::std::function<::ui::ViewRequest(uint, ::std::string const&, int)> onEnter,
        ::std::function<::ui::ViewRequest(uint, ::std::string const&, int)> onExit,
        bool                                                                defaultNode
    );

#if defined(LL_PLAT_A)
    MCNAPI void
    forceNodeChange(::NodeId target, uint buttonId, ::std::string const& collectionName, int collectionIndex);

    MCNAPI ::NodeId getCurrentNodeId() const;
#endif

    MCNAPI ::ui::ViewRequest receiveEvent(
        ::PointerHeldScreenEventData const& pointerHeldEvent,
        ::std::string const&                collectionName,
        int                                 collectionIndex
    );

    MCNAPI ::ui::ViewRequest
    receiveEvent(uint buttonId, ::ButtonEventType buttonType, ::std::string const& collectionName, int collectionIndex);

#if defined(LL_PLAT_A)
    MCNAPI void requestNodeChange(::NodeId id);

    MCNAPI ::ui::ViewRequest resetToDefault(::std::string const& collectionName, int collectionIndex);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

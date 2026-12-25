#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/input/FocusDirection.h"
#include "mc/client/gui/oreui/input/GamepadButton.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class FocusNavigationBinding; }
// clang-format on

namespace OreUI {

class FocusNavigationController : public ::Bedrock::EnableNonOwnerReferences {
public:
    // FocusNavigationController inner types declare
    // clang-format off
    struct FocusBinding;
    struct FocusNodeDesc;
    struct Node;
    struct Placement;
    // clang-format on

    // FocusNavigationController inner types define
    enum class FocusNodeKind : uchar {
        Grid = 0,
        Item = 1,
    };

    using FocusNodeId = uint;

    struct FocusBinding {
    public:
        // member variables
        // NOLINTBEGIN
        uint id;
        uint restoreId;
        // NOLINTEND
    };

    struct FocusNodeDesc {
    public:
        // member variables
        // NOLINTBEGIN
        uint                                              id;
        uint                                              parentId;
        ::OreUI::FocusNavigationController::FocusNodeKind kind;
        ushort                                            columns;
        ushort                                            rows;
        bool                                              hasExplicitCell;
        ushort                                            cellRow;
        ushort                                            cellCol;
        ushort                                            colSpan;
        ushort                                            rowSpan;
        int                                               order;
        bool                                              disabled;
        bool                                              hidden;
        bool                                              shouldBindFocus;
        // NOLINTEND
    };

    struct Node {
    public:
        // member variables
        // NOLINTBEGIN
        ::OreUI::FocusNavigationController::FocusNodeDesc desc;
        uint64                                            seq;
        // NOLINTEND
    };

    struct Placement {
    public:
        // member variables
        // NOLINTBEGIN
        uint   id;
        ushort row;
        ushort col;
        ushort colSpan;
        ushort rowSpan;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::FocusNavigationBinding*                                     mBinding;
    ::std::unordered_map<uint, ::OreUI::FocusNavigationController::Node> mNodes;
    ::std::unordered_map<uint, ::std::vector<uint>>                      mChildren;
    uint                                                                 mFocused;
    uint                                                                 mLastNotifiedFocused;
    ::std::vector<::OreUI::FocusNavigationController::FocusBinding>      mFocusBindingStack;
    uint64                                                               mNextSeq;
    ushort                                                               mDesiredRow;
    ushort                                                               mDesiredCol;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~FocusNavigationController() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit FocusNavigationController(::OreUI::FocusNavigationBinding& binding);

    MCNAPI ::std::vector<::OreUI::FocusNavigationController::Placement> _computePlacements(uint gridId) const;

    MCNAPI uint _descendToLeaf(uint nodeId, ::OreUI::FocusDirection enterDirection) const;

#if defined(LL_PLAT_A)
    MCNAPI bool _isDescendantOf(uint id, uint ancestor) const;
#endif

    MCNAPI bool _isValidFocusPath(uint id) const;

    MCNAPI void _linkToParent(uint id);

    MCNAPI uint _navigate(::OreUI::FocusDirection direction);

    MCNAPI void _restoreReleasedFocus(::OreUI::FocusNavigationController::FocusBinding const& previous);

    MCNAPI void _unlinkFromParent(uint id);

    MCNAPI void _updateFocusBinding(uint id, bool shouldBindFocus);

    MCNAPI void activate(::OreUI::GamepadButton button);

#if defined(LL_PLAT_A)
    MCNAPI void activateLongPress(::OreUI::GamepadButton button) const;

    MCNAPI void activateRelease(::OreUI::GamepadButton button) const;
#endif

    MCNAPI void addNode(::OreUI::FocusNavigationController::FocusNodeDesc const& desc);

    MCNAPI void clear();

#if defined(LL_PLAT_A)
    MCNAPI uint ensureFocus();
#endif

    MCNAPI uint focusFirst();

#if defined(LL_PLAT_A)
    MCNAPI uint getFocusBinding() const;

    MCNAPI bool hasFocus() const;

    MCNAPI bool hasNodes() const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI bool isWithinFocusBinding(uint id) const;
#endif

    MCNAPI uint navigate(::OreUI::FocusDirection direction);

    MCNAPI void removeNode(uint id);

    MCNAPI void requestFocus(uint id);

    MCNAPI uint setFocus(uint id);

    MCNAPI void updateNode(::OreUI::FocusNavigationController::FocusNodeDesc const& desc);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FocusNavigationController() = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::FocusNavigationBinding& binding);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace OreUI

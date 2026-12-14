#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/client/gui/oreui/input/MouseButton.h"
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
namespace Editor { class ServiceProviderCollection; }
namespace Editor::Services { class ClientPlayerInputServiceProvider; }
// clang-format on

namespace OreUI {

class EditorInputStateFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::EditorInputStateFacet> {
public:
    // EditorInputStateFacet inner types declare
    // clang-format off
    struct KeyBindingStateFacet;
    // clang-format on

    // EditorInputStateFacet inner types define
    using CursorIconStateMap = ::std::unordered_map<::HashedString, ::std::string>;

    using KeyBindingStateMap = ::std::unordered_map<
        ::HashedString,
        ::std::unordered_map<::HashedString, ::OreUI::EditorInputStateFacet::KeyBindingStateFacet>>;

    struct KeyBindingStateFacet {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::optional<int> mProcessingState;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    bool                                                  mDirty;
    ::Editor::ServiceProviderCollection*                  mServices;
    ::Editor::Services::ClientPlayerInputServiceProvider& mInputService;
    ::Bedrock::PubSub::Subscription                       mViewportFocusEventSub;
    ::Bedrock::PubSub::Subscription                       mKeyBindingStateChangedEventSub;
    ::Bedrock::PubSub::Subscription                       mCursorIconChangedEventSub;
    ::std::unordered_map<
        ::HashedString,
        ::std::unordered_map<::HashedString, ::OreUI::EditorInputStateFacet::KeyBindingStateFacet>>
                                                        mKeyBindingStateMap;
    ::std::unordered_map<::HashedString, ::std::string> mCursorIconStateMap;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EditorInputStateFacet() /*override*/;

    virtual bool update() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit EditorInputStateFacet(::Editor::ServiceProviderCollection* services);

    MCNAPI void _handleViewportFocusChange(bool);

    MCNAPI ::std::unordered_map<::HashedString, ::std::string> const& getCursorIconStateMap() const;

    MCNAPI ::std::unordered_map<
        ::HashedString,
        ::std::unordered_map<::HashedString, ::OreUI::EditorInputStateFacet::KeyBindingStateFacet>> const&
    getKeyBindingStateMap() const;

    MCNAPI bool isViewportFocused() const;

    MCNAPI bool onViewportMouseButtonDown(::OreUI::MouseButton button, bool shift, bool ctrl, bool alt);

    MCNAPI bool onViewportMouseButtonUp(::OreUI::MouseButton button, bool shift, bool ctrl, bool alt, bool hasDragged);

    MCNAPI bool onViewportMouseDelta(float dx, float dy);

    MCNAPI bool onViewportMouseWheel(bool wheelOut);

    MCNAPI void setCursorReleased(bool shouldRelease);

    MCNAPI void setViewportFocus(bool isFocused);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EditorInputStateFacet& operator=(EditorInputStateFacet const&);
    EditorInputStateFacet();
    EditorInputStateFacet(EditorInputStateFacet const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> NAME();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::ServiceProviderCollection* services);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $update();
    // NOLINTEND
};

} // namespace OreUI

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/editor/MouseActionCategory.h"
#include "mc/editor/input/KeyInputType.h"
#include "mc/editor/input/Modifier.h"

// auto generated forward declare list
// clang-format off
namespace Editor { class ServiceProviderCollection; }
namespace Editor::Input { class ContextKeyBinding; }
namespace Editor::Input { class MouseBinding; }
namespace Editor::Input { struct EditorKeyBindingRegistered; }
namespace Editor::Input { struct EditorKeyBindingUnregistered; }
namespace Editor::Input { struct EditorKeyBindingUpdated; }
namespace Editor::Input { struct EditorMouseBindingRegistered; }
namespace Editor::Input { struct EditorMouseBindingUnregistered; }
namespace Editor::Services { class ClientPlayerInputServiceProvider; }
// clang-format on

namespace OreUI {

class EditorInputBindingFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::EditorInputBindingFacet> {
public:
    // EditorInputBindingFacet inner types declare
    // clang-format off
    struct BindingCategoryFacet;
    struct KeyBindingFacet;
    struct MouseBindingFacet;
    // clang-format on

    // EditorInputBindingFacet inner types define
    struct BindingCategoryFacet {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string mId;
        ::std::string mLabel;
        int           mOrder;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~BindingCategoryFacet();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct KeyBindingFacet {
    public:
        // member variables
        // NOLINTBEGIN
        int                            mKey;
        ::Editor::Input::Modifier      mModifier;
        ::Editor::Input::KeyInputType  mInputType;
        ::std::optional<::std::string> mLabel;
        ::std::optional<::std::string> mTooltip;
        ::std::optional<::std::string> mActionId;
        ::std::optional<::std::string> mBindingCategory;
        ::std::optional<int>           mBindingPriority;
        bool                           mCanRebind;
        bool                           mIsModified;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI KeyBindingFacet(::Editor::Input::ContextKeyBinding const& binding, bool useDefault);

        MCNAPI ~KeyBindingFacet();
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        KeyBindingFacet() = default;
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
        MCNAPI void* $constructor(::Editor::Input::ContextKeyBinding const& binding, bool useDefault);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct MouseBindingFacet {
    public:
        // member variables
        // NOLINTBEGIN
        ::Editor::Input::MouseActionCategory mMouseAction;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        MouseBindingFacet() = default;

        explicit MouseBindingFacet(::Editor::Input::MouseBinding const&);
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    bool                                                  mDirty;
    ::Editor::ServiceProviderCollection*                  mServices;
    ::Editor::Services::ClientPlayerInputServiceProvider* mInputService;
    ::std::unordered_map<
        ::HashedString,
        ::std::unordered_map<::HashedString, ::OreUI::EditorInputBindingFacet::KeyBindingFacet>>
        mKeyBindings;
    ::std::unordered_map<
        ::HashedString,
        ::std::unordered_map<::HashedString, ::OreUI::EditorInputBindingFacet::MouseBindingFacet>>
                                                                          mMouseBindings;
    ::std::vector<::OreUI::EditorInputBindingFacet::BindingCategoryFacet> mBindingCategories;
    ::Bedrock::PubSub::Subscription                                       mKeyBindingChangedSub;
    ::Bedrock::PubSub::Subscription                                       mMouseBindingChangedSub;
    ::Bedrock::PubSub::Subscription                                       mTutorialStageChangedSub;
    ::Bedrock::PubSub::Subscription                                       mBindingCategoryChangedSub;
    bool                                                                  mToggleCursorEnabled;
    bool                                                                  mUseDefaultBindings;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EditorInputBindingFacet() /*override*/;

    virtual bool update() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit EditorInputBindingFacet(::Editor::ServiceProviderCollection* services);

    MCNAPI void _handleKeyBindingChanged(
        ::std::variant<
            ::Editor::Input::EditorKeyBindingRegistered,
            ::Editor::Input::EditorKeyBindingUpdated,
            ::Editor::Input::EditorKeyBindingUnregistered> const& evt
    );

    MCNAPI void _handleMouseBindingChanged(
        ::std::variant<
            ::Editor::Input::EditorMouseBindingRegistered,
            ::Editor::Input::EditorMouseBindingUnregistered> const& evt
    );

    MCNAPI void _handleTutorialStageChangeEvent(::HashedString const&, ::HashedString const&, bool isTutorialStarted);

    MCNAPI void _refreshBindings();

    MCNAPI ::std::vector<::OreUI::EditorInputBindingFacet::BindingCategoryFacet> const& getBindingCategories() const;

    MCNAPI ::std::unordered_map<
        ::HashedString,
        ::std::unordered_map<::HashedString, ::OreUI::EditorInputBindingFacet::KeyBindingFacet>> const&
    getKeyBindings() const;

    MCNAPI ::std::unordered_map<
        ::HashedString,
        ::std::unordered_map<::HashedString, ::OreUI::EditorInputBindingFacet::MouseBindingFacet>> const&
    getMouseBindings() const;

    MCNAPI bool invokeActionCallback(::HashedString const& eventId);

    MCNAPI void resetKeyBinding(::HashedString const& contextId, ::HashedString const& bindingId);

    MCNAPI void resetModifiedKeyBindings(::std::optional<::HashedString> const& contextId);

    MCNAPI void updateKeyBinding(
        ::HashedString const&     contextId,
        ::HashedString const&     bindingId,
        int                       key,
        ::Editor::Input::Modifier modifier
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EditorInputBindingFacet();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::add_lvalue_reference_t<char const[27]> NAME();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::ServiceProviderCollection* services);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $update();
    // NOLINTEND
};

} // namespace OreUI

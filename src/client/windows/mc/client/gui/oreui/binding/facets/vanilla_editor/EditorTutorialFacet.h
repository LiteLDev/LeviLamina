#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
namespace Editor { class ServiceProviderCollection; }
namespace Editor::Services { class ClientTutorialServiceProvider; }
// clang-format on

namespace OreUI {

class EditorTutorialFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::EditorTutorialFacet> {
public:
    // member variables
    // NOLINTBEGIN
    bool                                               mIsDirty;
    ::Editor::Services::ClientTutorialServiceProvider* mTutorialService;
    ::HashedString                                     mCurrentStage;
    ::std::unordered_map<::HashedString, bool>         mCurrentConditions;
    ::Bedrock::PubSub::Subscription                    mStageChangeEventSub;
    ::Bedrock::PubSub::Subscription                    mStageConditionsChangeEventSub;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EditorTutorialFacet() /*override*/;

    virtual bool update() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit EditorTutorialFacet(::Editor::ServiceProviderCollection* services);

    MCNAPI void _handleStageChangeEvent(::HashedString const& curr, ::HashedString const&, bool);

    MCNAPI void _handleStageConditionsChangeEvent(::std::unordered_map<::HashedString, bool> const& conditions);

    MCNAPI void activateTutorial();

    MCNAPI void endTutorial(bool cancelled);

    MCNAPI ::std::unordered_map<::HashedString, bool> const& getCurrentStageConditions() const;

    MCNAPI ::HashedString const& getCurrentStageId() const;

    MCNAPI bool isTutorialActivatedOnLaunch() const;

    MCNAPI bool isTutorialActive() const;

    MCNAPI bool isTutorialStarted() const;

    MCNAPI void reportStageCondition(::HashedString const& stageId, ::HashedString const& condition);

    MCNAPI void skipToNextStage();

    MCNAPI void skipToNextStageGroup();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EditorTutorialFacet();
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

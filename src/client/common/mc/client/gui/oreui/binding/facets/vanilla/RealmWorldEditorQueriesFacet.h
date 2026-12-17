#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/data/LevelDataBindings.h"
#include "mc/client/realms/RealmsWorldEditorFetchState.h"
#include "mc/client/realms/RealmsWorldEditorState.h"
#include "mc/client/realms/RealmsWorldEditorStateError.h"
#include "mc/client/realms/RealmsWorldEditorStateStatus.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/world/level/storage/LevelDataWrapper.h"

// auto generated forward declare list
// clang-format off
class TrialManager;
namespace Realms { class RealmsWorldEditor; }
namespace Realms { class RealmsWorldPackEditor; }
// clang-format on

namespace OreUI {

class RealmWorldEditorQueriesFacet : public ::OreUI::FacetBase_DEPRECATED<::OreUI::RealmWorldEditorQueriesFacet> {
public:
    // member variables
    // NOLINTBEGIN
    bool                                                           mIsDirty;
    ::std::shared_ptr<::Realms::RealmsWorldEditor>                 mRealmsWorldEditor;
    ::TrialManager const&                                          mTrialManager;
    ::Bedrock::NotNullNonOwnerPtr<::Realms::RealmsWorldPackEditor> mRealmsWorldPackEditor;
    ::LevelDataWrapper                                             mLevelDataWrapper;
    ::OreUI::LevelDataBindings                                     mLevelDataBindings;
    ::LevelDataWrapper                                             mLevelDataWrapperSnapshot;
    ::OreUI::LevelDataBindings                                     mLevelDataBindingsSnapshot;
    ::Bedrock::PubSub::Subscription                                mRealmWorldEditorStateSubscriber;
    ::Bedrock::PubSub::Subscription                                mRealmWorldEditorFetchStateSubscriber;
    ::std::optional<::Realms::RealmsWorldEditorStateError>         mRealmsWorldEditorStateError;
    ::Bedrock::PubSub::Subscription                                mRealmsWorldEditorStateErrorSubscriber;
    ::Bedrock::PubSub::Subscription                                mRealmAreTexturesRequiredSubscriber;
    ::Bedrock::PubSub::Subscription                                mRealmsWorldPackEditorPackContentChangedSub;
    ::ll::UntypedStorage<8, 24>                                    mUseRealmsWorldBackendSubVal;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RealmWorldEditorQueriesFacet() /*override*/;

    virtual bool update() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RealmWorldEditorQueriesFacet(
        ::std::shared_ptr<::Realms::RealmsWorldEditor>                 worldEditor,
        ::TrialManager const&                                          trialManager,
        ::Bedrock::NotNullNonOwnerPtr<::Realms::RealmsWorldPackEditor> realmsWorldPackEditor
    );

    MCNAPI void _updateDataBindings();

    MCNAPI ::OreUI::LevelDataBindings& getCurrentWorldData();

    MCNAPI ::Realms::RealmsWorldEditorFetchState getRealmWorldEditorFetchState();

    MCNAPI ::Realms::RealmsWorldEditorStateStatus getRealmWorldEditorFetchStateStatus();

    MCNAPI ::Realms::RealmsWorldEditorState getRealmWorldEditorState();

    MCNAPI ::std::optional<::Realms::RealmsWorldEditorStateError> const& getRealmWorldEditorStateError();

    MCNAPI ::Realms::RealmsWorldEditorStateStatus getRealmWorldEditorStateStatus();

    MCNAPI bool getUseRealmsWorldBackend() const;

    MCNAPI bool realmWorldHasBeenModified();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RealmWorldEditorQueriesFacet& operator=(RealmWorldEditorQueriesFacet const&);
    RealmWorldEditorQueriesFacet();
    RealmWorldEditorQueriesFacet(RealmWorldEditorQueriesFacet const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> NAME();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[32]> NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::Realms::RealmsWorldEditor>                 worldEditor,
        ::TrialManager const&                                          trialManager,
        ::Bedrock::NotNullNonOwnerPtr<::Realms::RealmsWorldPackEditor> realmsWorldPackEditor
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $update();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace OreUI

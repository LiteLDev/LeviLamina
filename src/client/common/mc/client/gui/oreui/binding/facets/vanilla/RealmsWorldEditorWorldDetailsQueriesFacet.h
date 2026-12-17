#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/client/realms/RealmsWorldEditorFetchState.h"
#include "mc/client/realms/RealmsWorldEditorState.h"
#include "mc/client/realms/RealmsWorldEditorStateStatus.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
namespace Realms { class RealmsWorldEditor; }
namespace Realms { struct RealmsWorldGeneralSettings; }
// clang-format on

namespace OreUI {

class RealmsWorldEditorWorldDetailsQueriesFacet
: public ::OreUI::FacetBase_DEPRECATED<::OreUI::RealmsWorldEditorWorldDetailsQueriesFacet> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::Realms::RealmsWorldEditor> mRealmsWorldEditor;
    ::Bedrock::PubSub::Subscription                mRealmsWorldEditorStateSubscriber;
    ::Bedrock::PubSub::Subscription                mRealmsWorldEditorFetchStateSubscriber;
    ::Realms::RealmsWorldEditorState               mState;
    ::Realms::RealmsWorldEditorStateStatus         mStatus;
    ::Realms::RealmsWorldEditorFetchState          mFetchState;
    ::Realms::RealmsWorldEditorStateStatus         mFetchStateStatus;
    bool                                           mIsDirty;
    ::Bedrock::PubSub::Subscription                mRealmWorldChangeSubscription;
    ::ll::UntypedStorage<8, 24>                    mWorldSeedSubVal;
    ::ll::UntypedStorage<8, 24>                    mUseFlatWorldSubVal;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(48, 56)> mFlatWorldPresetSubVal;
    ::ll::UntypedStorage<8, 24>                    mGeneratorTypeSubVal;
    ::ll::UntypedStorage<8, 24>                    mStartWithMapSubVal;
    ::ll::UntypedStorage<8, 24>                    mStartWithBonusChestSubVal;
    ::ll::UntypedStorage<8, 24>                    mSimulationDistanceSubVal;
    ::std::string                                  mRealmName;
    ::std::string                                  mRealmDescription;
    bool                                           mRealmAreTexturesRequired;
    bool                                           mRealmCheatsEnabled;
    int                                            mRealmDaylightCycle;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)> mRealmsWorldGeneralSettings;
    ::Bedrock::PubSub::Subscription                mRealmsNameSubscriber;
    ::Bedrock::PubSub::Subscription                mRealmsDescriptionSubscriber;
    ::Bedrock::PubSub::Subscription                mRealmsAreTexturesRequiredSubscriber;
    ::Bedrock::PubSub::Subscription                mRealmCheatsEnabledSubscriber;
    ::Bedrock::PubSub::Subscription                mRealmsIsHardcoreSubscriber;
    ::Bedrock::PubSub::Subscription                mRealmDaylightCycleSubscriber;
    ::Bedrock::PubSub::Subscription                mRealmsWorldNameSubscriber;
    ::Bedrock::PubSub::Subscription                mRealmsDifficultySubscriber;
    ::Bedrock::PubSub::Subscription                mRealmsGameTypeSubscriber;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RealmsWorldEditorWorldDetailsQueriesFacet() /*override*/;

    virtual bool update() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit RealmsWorldEditorWorldDetailsQueriesFacet(
        ::std::shared_ptr<::Realms::RealmsWorldEditor> worldEditor
    );

    MCNAPI void _refreshRealmWorldSubscriptions();

    MCNAPI bool areRealmCheatsEnabled() const;

    MCNAPI bool areRealmTexturesRequired() const;

    MCNAPI ::Realms::RealmsWorldEditorFetchState getFetchState() const;

    MCNAPI ::Realms::RealmsWorldEditorStateStatus getFetchStateStatus() const;

    MCNAPI ::std::optional<::std::string> const& getFlatWorldPreset() const;

    MCNAPI int getGeneratorType() const;

    MCNAPI int getRealmDaylightCycle() const;

    MCNAPI ::Realms::RealmsWorldGeneralSettings const& getRealmWorldGeneralSettings() const;

    MCNAPI ::std::string const& getRealmsDescription() const;

    MCNAPI ::std::string const& getRealmsName() const;

    MCNAPI int getSimulationDistance() const;

    MCNAPI bool getStartWithBonusChest() const;

    MCNAPI bool getStartWithMap() const;

    MCNAPI ::Realms::RealmsWorldEditorState getState() const;

    MCNAPI ::Realms::RealmsWorldEditorStateStatus getStatus() const;

    MCNAPI bool getUseFlatWorld() const;

    MCNAPI int64 const getWorldSeed() const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RealmsWorldEditorWorldDetailsQueriesFacet();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> NAME();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[45]> NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::shared_ptr<::Realms::RealmsWorldEditor> worldEditor);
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

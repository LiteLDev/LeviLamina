#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/deps/shared_types/persona/PieceType.h"
#include "mc/world/actor/player/persona/ReactAnimationType.h"

// auto generated forward declare list
// clang-format off
class IPersonaRepository;
class IStoreCatalogItem;
class UIPropertyBag;
namespace persona { class PieceOfferWrapper; }
// clang-format on

class PersonaAnimationModel {
public:
    // PersonaAnimationModel inner types declare
    // clang-format off
    struct ReactAnimationData;
    struct ReactAnimationTypeHash;
    // clang-format on

    // PersonaAnimationModel inner types define
    using ReactAnimationType = ::persona::ReactAnimationType;

    struct ReactAnimationData {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string animationName;
        ::std::string soundEventName;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~ReactAnimationData();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    struct ReactAnimationTypeHash {};

public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<
        ::persona::ReactAnimationType,
        ::std::vector<::PersonaAnimationModel::ReactAnimationData>,
        ::PersonaAnimationModel::ReactAnimationTypeHash,
        ::std::equal_to<::persona::ReactAnimationType>>
                                  mReactAnimations;
    ::IPersonaRepository const&   mPersonaRepo;
    ::std::string                 mEmoteAnimationToPlay;
    ::persona::ReactAnimationType mBoredAnimationType;
    ::persona::ReactAnimationType mIdleAnimationType;
    ::persona::ReactAnimationType mAnimationReactState;
    float                         mStartingRotation;
    ::ui::DirtyFlag               mDirtyFlag;
    float                         mNextBoredAnimationTime;
    bool                          mAnimationUpdated;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit PersonaAnimationModel(::IPersonaRepository const& personaRepo);

#if defined(LL_PLAT_C)
    MCNAPI ~PersonaAnimationModel();
#endif

    MCNAPI void _populateReactAnimations();

    MCNAPI void playEmote(::IStoreCatalogItem const& emoteCatalogOffer);

    MCNAPI void playEmote(::persona::PieceOfferWrapper const& emoteCatalogOffer);

    MCNAPI void playReactAnimations(::SharedTypes::persona::PieceType pieceType, bool offer);

#if defined(LL_PLAT_A)
    MCNAPI void tick(::ui::DirtyFlag& dirtyFlags);
#endif

    MCNAPI void updateAppearanceData(::persona::PieceOfferWrapper const& offer, bool isOwned);

    MCNAPI void updatePaperDollAnimation(::UIPropertyBag& bag);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    PersonaAnimationModel& operator=(PersonaAnimationModel const&);
    PersonaAnimationModel();
    PersonaAnimationModel(PersonaAnimationModel const&);
#endif

#if defined(LL_PLAT_A)
    PersonaAnimationModel& operator=(PersonaAnimationModel const&);
    PersonaAnimationModel();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::IPersonaRepository const& personaRepo);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

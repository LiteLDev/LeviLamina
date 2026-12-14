#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/screens/models/PreviewedItemEventInformation.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/shared_types/persona/ArmSizeType.h"
#include "mc/deps/shared_types/persona/BodySizeType.h"
#include "mc/deps/shared_types/persona/PieceSide.h"
#include "mc/deps/shared_types/persona/PieceType.h"
#include "mc/world/actor/player/persona/PersonaCharacterHandle.h"
#if defined(LL_PLAT_A)
#include "mc/world/actor/player/persona/PersonaError.h"
#include "mc/world/actor/player/persona/ProfileType.h"
#endif

// auto generated forward declare list
// clang-format off
class IClientInstance;
class IMinecraftEventing;
class IMinecraftGame;
#if defined(LL_PLAT_A)
class IStoreCatalogItem;
#endif
class PersonaAppearance;
class PersonaClient;
#if defined(LL_PLAT_A)
class PersonaPiece;
#endif
class SkinHandle;
namespace mce { class Color; }
namespace mce { class UUID; }
namespace persona { class PieceOfferWrapper; }
namespace persona { struct FreeItemState; }
namespace persona::color { class ColorInfo; }
#if defined(LL_PLAT_A)
struct PersonaCharacter;
#endif
// clang-format on

class PersonaScreenModelCommon {
public:
    // PersonaScreenModelCommon inner types define
#if defined(LL_PLAT_C)
    using ColorInfo = ::persona::color::ColorInfo;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::IMinecraftGame&                                mMinecraft;
    ::Bedrock::NotNullNonOwnerPtr<::IClientInstance> mClient;
    ::PersonaClient&                                 mSkinRepoClientInterface;
    ::IMinecraftEventing&                            mEventing;
    ::PreviewedItemEventInformation                  mPreviewedItemInfo;
    int64                                            mNextPossibleEventTime;
    bool                                             mIsCurrentSkinPackOwned;
    ::std::shared_ptr<bool>                          mExistanceTracker;
    ::persona::PersonaCharacterHandle                mActiveCharacterHandle;
    bool                                             mActiveCharacterInitialized;
    bool                                             mWaitingForNewPersona;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PersonaScreenModelCommon();

    virtual void update(::ui::DirtyFlag& dirtyFlags);

    virtual void updateSkin(::persona::PersonaCharacterHandle const& characterHandle, ::SkinHandle handle);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PersonaScreenModelCommon(
        ::IMinecraftGame&                                       minecraft,
        ::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const& client
    );

    MCNAPI ::std::function<void(bool)> _getNormalPersonaChangedCallback(
        ::persona::PersonaCharacterHandle const& handle,
        ::std::function<void(bool)>              finalCallback
    );

    MCNAPI void attemptCopyValidActiveAppearanceToCurrentCharacter(::std::function<void(bool)> callback);

    MCNAPI void changePersonaArmSize(
        ::persona::PersonaCharacterHandle const&   handle,
        ::SharedTypes::persona::ArmSizeType const& armSize,
        ::std::function<void(bool)>                callback
    );

    MCNAPI void changePersonaEmote(
        ::persona::PersonaCharacterHandle const& handle,
        ::std::string const&                     pieceId,
        ::persona::FreeItemState const&          freeItemState,
        int                                      emoteWheelSlot,
        ::std::function<void(bool)>              callback
    );

    MCNAPI void changePersonaHeight(
        ::persona::PersonaCharacterHandle const&    handle,
        ::SharedTypes::persona::BodySizeType const& bodyType,
        ::std::function<void(bool)>                 callback
    );

#if defined(LL_PLAT_C)
    MCNAPI void changePersonaPiece(
        ::persona::PersonaCharacterHandle const& handle,
        ::SharedTypes::persona::PieceType        pieceType,
        ::mce::UUID const&                       pieceId,
        ::std::string const&                     productId,
        ::persona::FreeItemState const&          freeItemState,
        ::std::function<void(bool)>              callback,
        ::SharedTypes::persona::PieceSide        side
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void changePersonaPiece(
        ::persona::PersonaCharacterHandle const& handle,
        ::SharedTypes::persona::PieceType const  pieceType,
        ::mce::UUID const&                       pieceId,
        ::std::string const&                     productId,
        ::persona::FreeItemState const&          freeItemState,
        ::std::function<void(bool)>              callback,
        ::SharedTypes::persona::PieceSide const  side
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI void changePersonaTintColor(
        ::persona::PersonaCharacterHandle const& handle,
        ::SharedTypes::persona::PieceType        pieceType,
        ::mce::Color const&                      color,
        ushort                                   channel,
        ::std::function<void(bool)>              callback
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void changePersonaTintColor(
        ::persona::PersonaCharacterHandle const& handle,
        ::SharedTypes::persona::PieceType const  pieceType,
        ::mce::Color const&                      color,
        ushort                                   channel,
        ::std::function<void(bool)>              callback
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI void changePersonaTintColors(
        ::persona::PersonaCharacterHandle const&          handle,
        ::SharedTypes::persona::PieceType                 pieceType,
        ::std::vector<::persona::color::ColorInfo> const& tintColors,
        ::std::function<void(bool)>                       callback
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void changePersonaTintColors(
        ::persona::PersonaCharacterHandle const&          handle,
        ::SharedTypes::persona::PieceType const           pieceType,
        ::std::vector<::persona::color::ColorInfo> const& tintColors,
        ::std::function<void(bool)>                       callback
    );
#endif

    MCNAPI bool createActivePersonaFromCurrentCharacter(::std::function<void(bool)> callback);

    MCNAPI void fireEventPersonaAvatarUpdated(::PersonaAppearance const& oldAppearance, bool isBeingDeleted);

#if defined(LL_PLAT_A)
    MCNAPI void fireEventPersonaGeneralError(::persona::PersonaError errorType) const;

    MCNAPI ::PersonaCharacter& getActiveCharacter();

    MCNAPI ::PersonaCharacter const& getActiveCharacter() const;

    MCNAPI ::persona::PersonaCharacterHandle& getActiveCharacterHandle();

    MCNAPI ::SkinHandle const& getActiveCharacterSkinHandle() const;

    MCNAPI ::PersonaCharacter& getCurrentCharacter();

    MCNAPI ::persona::PersonaCharacterHandle getCurrentCharacterHandle() const;

    MCNAPI ::SkinHandle const& getCurrentCharacterSkinHandle() const;

    MCNAPI ::std::string
    getEmoteFileSystemFromAppearance(::persona::PersonaCharacterHandle const& handle, int emoteIndex);
#endif

    MCNAPI ::persona::PieceOfferWrapper
    getEmotePieceOfferFromAppearance(::persona::PersonaCharacterHandle const& handle, int emoteIndex);

#if defined(LL_PLAT_A)
    MCNAPI ::std::string
    getEmoteThumbnailPathFromAppearance(::persona::PersonaCharacterHandle const& handle, int emoteIndex);

    MCNAPI ::std::string getEmoteTitleFromAppearance(::persona::PersonaCharacterHandle const& handle, int emoteIndex);

    MCNAPI ::PersonaCharacter& getPersonaCharacter(::persona::ProfileType profileType);

    MCNAPI ::PersonaCharacter const& getPersonaCharacter(::persona::ProfileType profileType) const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::SkinHandle getPersonaClassicSkinHandle(::persona::PersonaCharacterHandle const& handle);
#endif

#if defined(LL_PLAT_A)
    MCNAPI int getPersonaFilledSlotsCount() const;

    MCNAPI ::SkinHandle const& getPersonaHandleFromSlot(int slotIndex) const;

    MCNAPI ::PersonaPiece const& getPersonaPiece(::std::string const& pieceId) const;
#endif

    MCNAPI ::SkinHandle getPersonaSkinHandle(::persona::PersonaCharacterHandle const& handle);

#if defined(LL_PLAT_A)
    MCNAPI ::persona::ProfileType getPersonaType(::persona::PersonaCharacterHandle const& handle);

    MCNAPI ::persona::ProfileType getSelectedPersonaSkinSlot() const;

    MCNAPI ::PersonaCharacter& getSelectedSlotCharacter();
#endif

    MCNAPI ::mce::Color
    getTintColor(::persona::PersonaCharacterHandle const& handle, ::SharedTypes::persona::PieceType type, int channel);

#if defined(LL_PLAT_A)
    MCNAPI void invalidateActiveCharacter();

    MCNAPI bool isActivePersonaInitialized() const;

    MCNAPI bool isBuiltInPackId(::mce::UUID const& id) const;
#endif

    MCNAPI bool isEmoteSlotSetOnCurrentAppearance(int emoteWheelSlot);

#if defined(LL_PLAT_A)
    MCNAPI bool isPieceOwned(::IStoreCatalogItem const& offer);

    MCNAPI void removeAllPersonaEmotes(::persona::PersonaCharacterHandle const& handle);

    MCNAPI void removeCurrentPersonaSlot();
#endif

#if defined(LL_PLAT_C)
    MCNAPI void removePieceByType(
        ::persona::PersonaCharacterHandle const& handle,
        ::SharedTypes::persona::PieceType const& pieceTypeToRemove,
        ::std::function<void(bool)>              callback,
        ::SharedTypes::persona::PieceSide        side
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void removePieceByType(
        ::persona::PersonaCharacterHandle const& handle,
        ::SharedTypes::persona::PieceType const& pieceTypeToRemove,
        ::std::function<void(bool)>              callback,
        ::SharedTypes::persona::PieceSide const  side
    );
#endif

    MCNAPI void
    revertPersona(::persona::PersonaCharacterHandle const& characterHandle, ::std::function<void(bool)> callback);

#if defined(LL_PLAT_A)
    MCNAPI void revertPersonaPiece(
        ::persona::PersonaCharacterHandle const& handle,
        ::SharedTypes::persona::PieceType const& typeToRevert
    );
#endif

    MCNAPI void saveCurrentCharacterPersona();

    MCNAPI void savePersona(::persona::PersonaCharacterHandle const& characterHandle);

#if defined(LL_PLAT_A)
    MCNAPI bool selectNextPersonaSkinSlot();

    MCNAPI bool selectPersonaSlot(int const personaSlotToSelectOffset);

    MCNAPI bool selectPreviousPersonaSkinSlot();

    MCNAPI void updateClassicSkinCape(::persona::PersonaCharacterHandle const& handle);

    MCNAPI void updatePersonaWithNewAppearance(
        ::PersonaAppearance const&               newAppearance,
        ::persona::PersonaCharacterHandle const& handle,
        ::std::function<void(bool)>              callback
    ) const;
#endif

    MCNAPI void updatePreviewedItem(::PreviewedItemEventInformation previewedItemEventInfo);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PersonaScreenModelCommon& operator=(PersonaScreenModelCommon const&);
    PersonaScreenModelCommon();
    PersonaScreenModelCommon(PersonaScreenModelCommon const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::vector<::mce::UUID> const& mBuiltInSkinPackIds();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void*
    $constructor(::IMinecraftGame& minecraft, ::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const& client);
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
    MCNAPI void $update(::ui::DirtyFlag& dirtyFlags);

    MCNAPI void $updateSkin(::persona::PersonaCharacterHandle const& characterHandle, ::SkinHandle handle);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

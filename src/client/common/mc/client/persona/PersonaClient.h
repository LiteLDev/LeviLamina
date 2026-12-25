#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/persona/IPersonaClient.h"
#if defined(LL_PLAT_A)
#include "mc/client/persona/PickCustomSkinResult.h"
#endif
#include "mc/client/persona/SkinHandle.h"
#include "mc/client/persona/defaults/DefaultSkinType.h"
#include "mc/deps/core/threading/SharedAsync.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#if defined(LL_PLAT_A)
#include "mc/deps/shared_types/persona/ArmSizeType.h"
#include "mc/deps/shared_types/persona/BodySizeType.h"
#include "mc/deps/shared_types/persona/PieceSide.h"
#include "mc/deps/shared_types/persona/PieceType.h"
#endif
#include "mc/world/actor/player/persona/PersonaCharacterHandle.h"
#include "mc/world/actor/player/persona/ProfileType.h"

// auto generated forward declare list
// clang-format off
class CustomSkinManager;
class DateManager;
#if defined(LL_PLAT_A)
class EntitlementChangeListener;
#endif
class IClientInstance;
class IPersonaRepository;
class OptionRegistry;
class PersonaAppearance;
#if defined(LL_PLAT_A)
class PersonaPiece;
#endif
class PersonaRepository;
class PersonaService;
class Skin;
#if defined(LL_PLAT_A)
class SkinPack;
#endif
class SkinRepository;
class TaskGroup;
namespace Social { class IUserManager; }
#if defined(LL_PLAT_A)
namespace mce { class Color; }
#endif
namespace mce { class UUID; }
namespace persona { struct CustomSkinUploadError; }
namespace persona { struct FreeItemState; }
namespace persona::color { class ColorInfo; }
namespace persona::edu { class Context; }
struct PersonaCharacter;
// clang-format on

class PersonaClient : public ::IPersonaClient {
public:
    // PersonaClient inner types declare
    // clang-format off
    class SkinEntitlementChangeListener;
    // clang-format on

    // PersonaClient inner types define
    enum class SyncSource : int {
        Cache   = 0,
        Edu     = 1,
        Service = 2,
    };

#if defined(LL_PLAT_C)
    using ColorInfo = ::persona::color::ColorInfo;
#endif

    using CreatePersonaCallback = ::std::function<void(::std::string const&)>;

    using OnPersonaSyncedCallback = ::std::function<void()>;

    class SkinEntitlementChangeListener : public ::ll::UntypedStorage<8, 24> {
    public:
        // member variables
        // NOLINTBEGIN
        ::PersonaClient*      mPersonaClient;
        ::std::weak_ptr<bool> mExistanceTracker;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual void _onEntitlementRefreshFinished() /*override*/;

        virtual ~SkinEntitlementChangeListener() /*override*/ = default;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        SkinEntitlementChangeListener(::PersonaClient*, ::std::weak_ptr<bool>);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        SkinEntitlementChangeListener();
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
        MCNAPI void $_onEntitlementRefreshFinished();
        // NOLINTEND

    public:
        // vftables
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI static void** $vftable();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::SkinRepository>                               mSkinRepository;
    ::std::unique_ptr<::CustomSkinManager>                            mCustomSkinManager;
    ::IClientInstance&                                                mClient;
    ::PersonaRepository&                                              mPersonaRepository;
    ::gsl::not_null<::std::shared_ptr<::persona::edu::Context>>       mEduContext;
    ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager>             mUserManager;
    ::Bedrock::NotNullNonOwnerPtr<::DateManager const>                mDateManager;
    ::Bedrock::NotNullNonOwnerPtr<::PersonaService>                   mPersonaService;
    ::std::weak_ptr<::OptionRegistry>                                 mOptions;
    ::std::function<void()>                                           mOnPersonaSyncedCallback;
    ::Bedrock::PubSub::Subscription                                   mSkinUploadErrorSubscription;
    ::Bedrock::PubSub::Subscription                                   mXuidOptionSubscription;
    ::Bedrock::PubSub::Subscription                                   mPlayfabUserSignInSubscription;
    ::Bedrock::PubSub::Subscription                                   mPlayfabUserSignOutSubscription;
    ::SkinHandle                                                      mSelectedSkinHandle;
    ::SkinHandle                                                      mPendingSelectedSkin;
    bool                                                              mSelectedSkinInitialized;
    uint                                                              mUserId;
    ::persona::PersonaCharacterHandle                                 mSendPacketForCharacterAfterSave;
    int                                                               mControllerId;
    ::std::string                                                     mXuid;
    ::Bedrock::Threading::SharedAsync<void>                           mLastQueuedSync;
    ::std::shared_ptr<bool>                                           mExistanceTracker;
    bool                                                              mUserUpdateInProcess;
    int64                                                             mPersonaSyncStartTime;
    bool                                                              mPersonaSyncInitialized;
    bool                                                              mSelectedSkinInitializedNotTimedOut;
    bool                                                              mCustomSkinCleanupDone;
    ::std::unordered_set<::persona::ProfileType>                      mProcessingProfileTypes;
    ::persona::ProfileType                                            mCurrentProfileType;
    ::persona::ProfileType                                            mSelectedSlot;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(192, 240)>                  mPersonaCharacterHandles;
    ::persona::PersonaCharacterHandle                                 mTemporaryPersonaHandle;
    bool                                                              mPendingSplitScreenInitSkinUpdate;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(32, 40)>                    mSyncContext;
    ::std::shared_ptr<::PersonaClient::SkinEntitlementChangeListener> mEntitlementChangeListener;
    ::std::unique_ptr<::TaskGroup>                                    mTaskGroup;
    bool                                                              mIsLegacySkinMissingEntitlement;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PersonaClient() /*override*/;

    virtual bool isSelectedSkinPlatformLocked() const /*override*/;

#if defined(LL_PLAT_C)
    virtual void sendNewPlayerSkinPacket(
        ::persona::ProfileType profileType,
        ::std::string const&   oldSkinName,
        bool                   isClassicSkin
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void sendNewPlayerSkinPacket(
        ::persona::ProfileType const profileType,
        ::std::string const&         oldSkinName,
        bool                         isClassicSkin
    ) /*override*/;
#endif

    virtual ::IPersonaRepository const& getPersonaRepository() const /*override*/;

    virtual void savePersona(::persona::PersonaCharacterHandle const& characterHandle) /*override*/;

    virtual void updateCharacterSkinData(
        ::persona::PersonaCharacterHandle const& characterHandle,
        ::SkinHandle const&                      handle
    ) /*override*/;

    virtual ::SkinHandle const& getSelectedSkinHandle() const /*override*/;

    virtual void setPersonaLegacySlotSkin(::SkinHandle const& skin) const /*override*/;

    virtual ::persona::PersonaCharacterHandle getCurrentCharacterHandle() const /*override*/;

    virtual void createUpdatePersonaFromAppearance(
        ::PersonaAppearance const&               appearance,
        ::persona::ProfileType                   profileType,
        ::std::function<void(::SkinHandle)>      syncCompleteCallback,
        ::persona::PersonaCharacterHandle const& personaToUpdateHandle,
        bool                                     shouldNotifyService,
        bool
    ) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI PersonaClient(
        ::std::shared_ptr<::SkinRepository>                   skinRepository,
        ::PersonaRepository&                                  personaRepository,
        ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager> userManager,
        ::Bedrock::NotNullNonOwnerPtr<::DateManager const>    dateManager,
        ::Bedrock::NotNullNonOwnerPtr<::PersonaService>       personaService,
        ::std::weak_ptr<::OptionRegistry>                     options,
        uint const&                                           userId,
        int const&                                            controllerId,
        ::IClientInstance&                                    client,
        ::std::function<void()>                               onPersonaSyncedCallback
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI PersonaClient(
        ::std::shared_ptr<::SkinRepository>                         skinRepository,
        ::PersonaRepository&                                        personaRepository,
        ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager> const userManager,
        ::Bedrock::NotNullNonOwnerPtr<::DateManager const> const    dateManager,
        ::Bedrock::NotNullNonOwnerPtr<::PersonaService> const       personaService,
        ::std::weak_ptr<::OptionRegistry>                           options,
        uint const&                                                 userId,
        int const&                                                  controllerId,
        ::IClientInstance&                                          client,
        ::std::function<void()>                                     onPersonaSyncedCallback
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI bool _canSendPlatformLockedSkinToCurrentConnection() const;

    MCNAPI ::std::function<void(::std::string const&)>
    _constructCreatePersonaCallback(::persona::ProfileType profileType, ::std::function<void()>&& callback);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::function<void(::std::string const&)>
    _constructCreatePersonaCallback(::persona::ProfileType const profileType, ::std::function<void()>&& callback);
#endif

    MCNAPI void _createDefaultPersonaInSlot(::persona::ProfileType profileToPlace, int defaultIndexOverride);

#if defined(LL_PLAT_A)
    MCNAPI ::persona::ProfileType _findNextAvailableSlot(int const index);
#endif

    MCNAPI void _firstTimePersonaSlotSetup();

    MCNAPI ::SkinHandle _getAppearanceFromCharacter(::PersonaCharacter const& newCharacter) const;

    MCNAPI void _handleCustomSkinUploadErrors(::std::vector<::persona::CustomSkinUploadError> const& errors);

    MCNAPI void _handleNewScreen(::std::function<void(::std::string const&)> callback);

    MCNAPI void _handleReenteringScreen(
        ::persona::PersonaCharacterHandle&          activeCharacterHandle,
        ::std::function<void(::std::string const&)> callback
    );

    MCNAPI void _invalidatePersonaProfiles();

    MCNAPI void _onPlayFabSignIn(uint signedInLocalUserId);

    MCNAPI void _registerGeoDefaultSkins(::persona::DefaultSkinType type);

    MCNAPI void
    _replaceSlotHandle(::persona::ProfileType profileType, ::persona::PersonaCharacterHandle const& newHandle);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void _runSync(::PersonaClient::SyncSource source);

    MCNAPI void _setAppearanceOption(::Skin const* newAppearance);

#if defined(LL_PLAT_C)
    MCNAPI void _setSelectedAppearance(
        ::Skin const*                       newAppearance,
        bool                                notifyPersonaService,
        ::std::function<void(::SkinHandle)> requestCallback
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _setSelectedAppearance(
        ::Skin const*                       newAppearance,
        bool const                          notifyPersonaService,
        ::std::function<void(::SkinHandle)> requestCallback
    );
#endif

    MCNAPI void _startInitForEdu(::std::string const& skinToUse);

    MCNAPI void _updateSelectedAppearance(
        ::SkinHandle const&                 newAppearanceHandle,
        bool                                notifyPersonaService,
        ::std::function<void(::SkinHandle)> callback
    );

    MCNAPI bool _updateSelectedPersonaProfileSkin();

#if defined(LL_PLAT_A)
    MCNAPI bool arePersonaAppearancesLoading() const;
#endif

    MCNAPI bool arePlayerAnimationsReadyToRender() const;

#if defined(LL_PLAT_A)
    MCNAPI bool canUseSkin(::Skin const* skinPtr) const;

    MCNAPI void changePersonaArmSize(
        ::persona::PersonaCharacterHandle const&   handle,
        ::SharedTypes::persona::ArmSizeType const& armSizeType,
        ::std::function<void(bool)>                callback
    );
#endif

    MCNAPI void changePersonaEmote(
        ::persona::PersonaCharacterHandle const& handle,
        ::std::string const&                     pieceId,
        ::persona::FreeItemState const&          freeItemState,
        int                                      emoteWheelSlot,
        ::std::function<void(bool)>              callback
    );

#if defined(LL_PLAT_A)
    MCNAPI void changePersonaHeight(
        ::persona::PersonaCharacterHandle const&    handle,
        ::SharedTypes::persona::BodySizeType const& bodyType,
        ::std::function<void(bool)>                 callback
    );

    MCNAPI void changePersonaPiece(
        ::persona::PersonaCharacterHandle const& handle,
        ::SharedTypes::persona::PieceType const  pieceType,
        ::mce::UUID const&                       pieceId,
        ::std::string const&                     productId,
        ::persona::FreeItemState const&          freeItemState,
        ::SharedTypes::persona::PieceSide const  side,
        ::std::function<void(bool)>              callback
    );

    MCNAPI void changePersonaTintColor(
        ::persona::PersonaCharacterHandle const& handle,
        ::SharedTypes::persona::PieceType const  pieceType,
        ::mce::Color const&                      color,
        ushort                                   channel,
        ::std::function<void(bool)>              callback
    );

    MCNAPI void changePersonaTintColors(
        ::persona::PersonaCharacterHandle const&          handle,
        ::SharedTypes::persona::PieceType const           pieceType,
        ::std::vector<::persona::color::ColorInfo> const& tintColors,
        ::std::function<void(bool)>                       callback
    );
#endif

    MCNAPI void createPersona(
        ::persona::ProfileType  profileType,
        ::mce::UUID const&      defaultCharacterId,
        ::std::function<void()> callback
    );

#if defined(LL_PLAT_C)
    MCNAPI void
    createPersona(::persona::ProfileType profileType, uint defaultAppearanceIndex, ::std::function<void()> callback);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void createPersona(
        ::persona::ProfileType  profileType,
        uint const              defaultAppearanceIndex,
        ::std::function<void()> callback
    );
#endif

    MCNAPI void equipDefaultSkin();

    MCNAPI void firePersonaInitializationCompleteEvent();

#if defined(LL_PLAT_A)
    MCNAPI ::PersonaCharacter& getCurrentPersonaCharacter() const;

    MCNAPI ::persona::ProfileType getCurrentPersonaCharacterType() const;
#endif

    MCNAPI ::Skin const& getDefaultSkin(::persona::DefaultSkinType type) const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::weak_ptr<::EntitlementChangeListener> getEntitlementChangeListener() const;

    MCNAPI ::std::vector<int> getFailedAppearanceForToast();
#endif

    MCNAPI ::std::vector<::persona::ProfileType> getNonLegacyPersonaFilledSlots() const;

#if defined(LL_PLAT_A)
    MCNAPI int getNonLegacyPersonaFilledSlotsCount() const;

    MCNAPI ::SkinHandle getPendingSelectedSkin() const;

    MCNAPI ::PersonaAppearance const& getPersonaAppearanceFromCurrentCharacter() const;

    MCNAPI ::PersonaCharacter& getPersonaCharacter(::std::string const& skinName) const;

    MCNAPI ::PersonaCharacter& getPersonaCharacter(::persona::ProfileType profileType) const;

    MCNAPI ::PersonaCharacter& getPersonaCharacter(::persona::PersonaCharacterHandle const& handle) const;

    MCNAPI ::SkinHandle const& getPersonaHandleFromSlot(int slotIndex) const;

    MCNAPI ::PersonaPiece const& getPersonaPieceFromRepo(::std::string const& pieceId) const;
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)::std::string getPlayFabIdFromUser();

#if defined(LL_PLAT_A)
    MCNAPI ::persona::ProfileType getSelectedPersonaSkinSlot() const;
#endif

    MCNAPI ::std::string const& getSelectedProfileHash() const;

#if defined(LL_PLAT_A)
    MCNAPI ::Skin const* getSelectedSkin() const;
#endif

    MCNAPI ::Skin const& getSelectedSkinForMultiplayer(bool checkOwnership) const;

    MCNAPI ::Skin const& getSelectedSkinOrDefault(bool checkOwnership);

#if defined(LL_PLAT_A)
    MCNAPI ::PersonaCharacter& getSelectedSlotPersonaCharacter() const;

    MCNAPI ::Skin const* getSkinBySerializableName(::std::string const& serializableName) const;

    MCNAPI ::SkinHandle getSkinHandleFromCharacter(::PersonaCharacter const& newCharacter) const;

    MCNAPI ::SkinPack* getSkinPackById(::mce::UUID const& id) const;
#endif

    MCNAPI ::persona::PersonaCharacterHandle const& getTemporaryPersonaCharacterHandle(
        ::persona::PersonaCharacterHandle&          activeCharacterHandle,
        ::std::function<void(::std::string const&)> callback
    );

#if defined(LL_PLAT_A)
    MCNAPI ::persona::PersonaCharacterHandle const& getTemporaryPersonaHandle() const;
#endif

    MCNAPI bool hasDefaultSkin(::persona::DefaultSkinType type) const;

#if defined(LL_PLAT_A)
    MCNAPI bool hasFailedAppearancesForToast();

    MCNAPI void initialize();

    MCNAPI bool isLegacySkinMissingEntitlement() const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI bool isPersonaAppearanceLoading(int slot) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool isPersonaAppearanceLoading(int const slot) const;

    MCNAPI bool isPersonaInitializationComplete() const;

    MCNAPI bool isSelectedSkinInitialized() const;

    MCNAPI bool isSelectedSkinInitializedWithoutTimedOut() const;
#endif

    MCNAPI bool isSkinHandleDummySkin(::SkinHandle const& handle) const;

#if defined(LL_PLAT_A)
    MCNAPI bool isSkinReadyToRender(::std::optional<::std::string_view> serializedSkinName) const;

    MCNAPI bool isValidSelectedSkin(::mce::UUID const& packId, int skinIndex) const;

    MCNAPI void pickCustomSkin(::std::function<void(::PickCustomSkinResult)> onPickCustomSkin);

    MCNAPI void removeAllPersonaEmotes(::persona::PersonaCharacterHandle const& handle);
#endif

    MCNAPI void removeCurrentPersonaSlot();

#if defined(LL_PLAT_A)
    MCNAPI void removePieceByType(
        ::persona::PersonaCharacterHandle const& handle,
        ::SharedTypes::persona::PieceType const& pieceTypeToRemove,
        ::SharedTypes::persona::PieceSide const  side,
        ::std::function<void(bool)>              callback
    );

    MCNAPI void removeTemporaryAppearance();

    MCNAPI void
    revertPersona(::persona::PersonaCharacterHandle const& characterHandle, ::std::function<void(bool)> callback);

    MCNAPI void revertPersonaPiece(
        ::persona::PersonaCharacterHandle const& handle,
        ::SharedTypes::persona::PieceType const& typeToRevert
    );

    MCNAPI bool selectNextPersonaSkinSlot();

    MCNAPI bool selectPersonaSlot(::persona::ProfileType slotToSelect);

    MCNAPI bool selectPreviousPersonaSkinSlot();

    MCNAPI void setLegacySkinMissingEntitlement(bool isLegacySkinMissingEntitlement);
#endif

    MCNAPI void setSelectedSkin(::Skin const* newSkin, ::std::function<void(::SkinHandle)> requestCallback);

    MCNAPI void
    setSelectedSkin(::std::string const& serializableName, ::std::function<void(::SkinHandle)> requestCallback);

    MCNAPI void setSelectedSkinHandle(::SkinHandle const& skinHandle);

    MCNAPI void setSelectedSkinToPersona(bool notifyPersonaService);

    MCNAPI void tryFullPersonaReload(::persona::ProfileType profileType);

#if defined(LL_PLAT_A)
    MCNAPI void trySyncPendingSplitScreenSkin();
#endif

    MCNAPI void updateClassicSkinCape(::persona::PersonaCharacterHandle const& handle);

    MCNAPI void updatePersonaFromAppearance(
        ::persona::ProfileType              profileType,
        ::std::function<void(::SkinHandle)> syncCompleteCallback
    );

#if defined(LL_PLAT_A)
    MCNAPI void updatePersonaFromAppearance(
        ::persona::PersonaCharacterHandle const& personaToUpdateHandle,
        ::persona::ProfileType                   profileType,
        ::PersonaAppearance const&               appearance,
        ::std::function<void(::SkinHandle)>      syncCompleteCallback
    );
#endif

    MCNAPI void updatePersonaWithNewAppearance(
        ::PersonaAppearance const&               newAppearance,
        ::persona::PersonaCharacterHandle const& handle,
        ::std::function<void(bool)>              callback
    );

#if defined(LL_PLAT_A)
    MCNAPI void updatePlayerDisplayNames(::PersonaCharacter& character);
#endif

    MCNAPI void updateSelectedPersonaSkinSlot(::SkinHandle const& handle);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PersonaClient& operator=(PersonaClient const&);
    PersonaClient();
    PersonaClient(PersonaClient const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::SkinHandle getDefaultSkinHandle();
#endif

    MCNAPI static ::SkinHandle getDefaultSkinHandle(::persona::DefaultSkinType defaultSkin);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Skin& mInvalidSkin();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::std::shared_ptr<::SkinRepository>                   skinRepository,
        ::PersonaRepository&                                  personaRepository,
        ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager> userManager,
        ::Bedrock::NotNullNonOwnerPtr<::DateManager const>    dateManager,
        ::Bedrock::NotNullNonOwnerPtr<::PersonaService>       personaService,
        ::std::weak_ptr<::OptionRegistry>                     options,
        uint const&                                           userId,
        int const&                                            controllerId,
        ::IClientInstance&                                    client,
        ::std::function<void()>                               onPersonaSyncedCallback
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::shared_ptr<::SkinRepository>                         skinRepository,
        ::PersonaRepository&                                        personaRepository,
        ::Bedrock::NotNullNonOwnerPtr<::Social::IUserManager> const userManager,
        ::Bedrock::NotNullNonOwnerPtr<::DateManager const> const    dateManager,
        ::Bedrock::NotNullNonOwnerPtr<::PersonaService> const       personaService,
        ::std::weak_ptr<::OptionRegistry>                           options,
        uint const&                                                 userId,
        int const&                                                  controllerId,
        ::IClientInstance&                                          client,
        ::std::function<void()>                                     onPersonaSyncedCallback
    );
#endif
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
    MCNAPI bool $isSelectedSkinPlatformLocked() const;

#if defined(LL_PLAT_C)
    MCNAPI void
    $sendNewPlayerSkinPacket(::persona::ProfileType profileType, ::std::string const& oldSkinName, bool isClassicSkin);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $sendNewPlayerSkinPacket(
        ::persona::ProfileType const profileType,
        ::std::string const&         oldSkinName,
        bool                         isClassicSkin
    );
#endif

    MCNAPI ::IPersonaRepository const& $getPersonaRepository() const;

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $savePersona(::persona::PersonaCharacterHandle const& characterHandle);

    MCNAPI void
    $updateCharacterSkinData(::persona::PersonaCharacterHandle const& characterHandle, ::SkinHandle const& handle);

    MCNAPI ::SkinHandle const& $getSelectedSkinHandle() const;

    MCNAPI void $setPersonaLegacySlotSkin(::SkinHandle const& skin) const;

    MCNAPI ::persona::PersonaCharacterHandle $getCurrentCharacterHandle() const;

    MCNAPI void $createUpdatePersonaFromAppearance(
        ::PersonaAppearance const&               appearance,
        ::persona::ProfileType                   profileType,
        ::std::function<void(::SkinHandle)>      syncCompleteCallback,
        ::persona::PersonaCharacterHandle const& personaToUpdateHandle,
        bool                                     shouldNotifyService,
        bool
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/entity/components_json_legacy/NpcGUIOffset.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/world/actor/ActorDataIDs.h"
#include "mc/world/actor/npc/ActionContainer.h"
#include "mc/world/item/HandSlot.h"

// auto generated forward declare list
// clang-format off
class Actor;
class CompoundTag;
class DataLoadHelper;
class Interaction;
class NpcI18nObserver;
class Player;
namespace Json { class Value; }
#if defined(LL_PLAT_A)
namespace npc { struct CommandAction; }
namespace npc { struct UrlAction; }
#endif
struct SkinData;
// clang-format on

class NpcComponent {
public:
    // NpcComponent inner types define
    using TextFilter = ::std::function<::std::string(::std::string const&)>;

public:
    // member variables
    // NOLINTBEGIN
    int                                                  mCurrentSkin;
    ::NpcGUIOffset                                       mPortraitOffsets;
    ::NpcGUIOffset                                       mPickerOffsets;
    ::std::vector<::SkinData>                            mNPCSkins;
    ::npc::ActionContainer                               mActionsContainer;
    ::std::unordered_map<::ActorUniqueID, ::std::string> mPlayerSceneState;
    ::std::string                                        mDefaultSceneId;
    ::std::optional<::std::string>                       mInteractText;
    ::std::function<::std::string(::std::string const&)> mInteractTextFilter;
    ::std::unique_ptr<::NpcI18nObserver>                 mNpcI18nObserver;
    bool                                                 mIsGloballyAccessed;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~NpcComponent();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI NpcComponent();
#endif

    MCNAPI NpcComponent(::NpcComponent&& rhs);

    MCNAPI void _deserializeData(::Json::Value const& npcData);

    MCNAPI void _loadData(::Actor& owner);

#if defined(LL_PLAT_A)
    MCNAPI void addAction(::std::variant<::npc::CommandAction, ::npc::UrlAction>&& action);
#endif

    MCNAPI void addAdditionalSaveData(::CompoundTag& tag, ::Actor const& owner) const;

#if defined(LL_PLAT_A)
    MCNAPI void clearSceneStateForAllPlayers();

    MCNAPI ::std::variant<::npc::CommandAction, ::npc::UrlAction>* getActionAt(uint64 index);

    MCNAPI uint64 getActionCount() const;

    MCNAPI ::npc::ActionContainer& getActionsContainer();
#endif

    MCNAPI ::std::vector<int> getCommandCounts() const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::string const& getDefaultSceneId() const;
#endif

    MCNAPI ::Interaction getInteraction(::Actor& owner, ::Player& player, ::HandSlot);

#if !defined(LL_PLAT_S)
    MCNAPI ::std::string const& getInteractiveRawText(::Actor const& owner) const;
#endif

    MCNAPI ::std::string const& getInteractiveText(::Actor& owner) const;

#if !defined(LL_PLAT_S)
    MCNAPI ::std::string const& getName(::Actor const& owner) const;

    MCNAPI ::std::string const& getNameRawText(::Actor const& owner) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::NpcGUIOffset const& getPickerOffset() const;

    MCNAPI ::NpcGUIOffset const& getPortraitOffset() const;
#endif

    MCNAPI ::std::string const& getSceneStateForPlayer(::ActorUniqueID const& playerID) const;

#if defined(LL_PLAT_A)
    MCNAPI ::SkinData const& getSelectedSkinData() const;

    MCNAPI uint64 getSkinCount() const;

    MCNAPI ::SkinData const& getSkinData(int index) const;

    MCNAPI int getSkinIndex() const;

    MCNAPI int getUrlCount() const;
#endif

    MCNAPI void initClientOnlyData(::Actor& owner);

    MCNAPI void initFromDefinition(::Actor& owner);

#if defined(LL_PLAT_A)
    MCNAPI bool isGloballyAccessed() const;
#endif

    MCNAPI void loadActions(::Actor& owner);

    MCNAPI void loadInteractiveRawText(::Actor& owner);

#if defined(LL_PLAT_A)
    MCNAPI void loadNPCData(::Actor& owner);
#endif

    MCNAPI void loadNameRawText(::Actor& owner);

    MCNAPI ::NpcComponent& operator=(::NpcComponent&& rhs);

    MCNAPI void readAdditionalSaveData(::Actor& owner, ::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper);

#if defined(LL_PLAT_A)
    MCNAPI void removeActionAt(uint64 index);

    MCNAPI void removeInteractiveTextFilter();
#endif

    MCNAPI ::std::string sanitizeRawText(::std::string const& rawText) const;

    MCNAPI void setDefaultSceneId(::std::string sceneId);

    MCNAPI bool setDialogueScene(::Actor& owner, ::std::string const& sceneName);

    MCNAPI void setInteractiveText(::Actor& owner, ::std::string const& text, bool setLocal);

#if !defined(LL_PLAT_S)
    MCNAPI void
    setInteractiveTextFilter(::std::function<::std::string(::std::string const&)> filter, bool shouldRunFilter);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setIsGloballyAccessed();
#endif

    MCNAPI void setName(::Actor& owner, ::std::string const& name, bool setLocal);

    MCNAPI void setSceneStateForPlayer(::Actor& owner, ::ActorUniqueID const& playerID, ::std::string const& sceneName);

    MCNAPI bool setSkinIndex(::Actor& owner, int skinIndex, bool setLocal);

    MCNAPI void syncActionsWithClient(::Actor& owner);

#if !defined(LL_PLAT_S)
    MCNAPI void syncActionsWithServer(::Actor& owner) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    NpcComponent() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NpcComponent& operator=(NpcComponent const&);
    NpcComponent(NpcComponent const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void _defineEntityDataString(::Actor& owner, ::ActorDataIDs id);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static void executeCommandAction(
        ::Actor&             owner,
        ::Player&            sourcePlayer,
        int                  actionIndex,
        ::std::string const& sceneName
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::string const& ACTIONS_TAG();

    MCNAPI static ::std::string const& INTERACTIVE_TAG();

    MCNAPI static ::std::string const& NAME_RAW_TEXT_TAG();

    MCNAPI static ::std::string const& PLAYER_ID_TAG();

    MCNAPI static ::std::string const& PLAYER_SCENE_MAPPING_TAG();

    MCNAPI static ::std::string const& SCENE_NAME_TAG();

    MCNAPI static ::std::string const& URL_TAG();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::NpcComponent&& rhs);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

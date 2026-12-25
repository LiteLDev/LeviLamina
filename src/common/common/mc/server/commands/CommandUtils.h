#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/deps/game_refs/OwnerPtr.h"
#endif
#if defined(LL_PLAT_A)
#include "mc/deps/shared_types/legacy/Difficulty.h"
#endif
#include "mc/world/actor/ActorType.h"

// auto generated forward declare list
// clang-format off
class Actor;
class BlockActor;
class BlockPos;
class BlockSource;
class CommandFilePath;
#if defined(LL_PLAT_A)
class CommandOrigin;
#endif
class CommandOutput;
class CompoundTag;
#if !defined(LL_PLAT_A)
class EntityContext;
#endif
class FunctionEntry;
class ItemInstance;
class ItemStack;
#if defined(LL_PLAT_A)
class Level;
class LevelChunk;
#endif
#if !defined(LL_PLAT_A)
class LevelData;
#endif
class Player;
class Vec3;
namespace Bedrock::Safety { class RedactableString; }
namespace Json { class Value; }
class BlockPos;
class Actor;
struct ActorDefinitionIdentifier;
struct ActorUniqueID;
#if defined(LL_PLAT_A)
struct Tick;
#endif
// clang-format on

namespace CommandUtils {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::Actor* addToLevel(::OwnerPtr<::EntityContext> entity, ::BlockSource& region);
#endif

MCNAPI void addtoCSVList(::std::string& list, ::std::string const& newItem);

#if !defined(LL_PLAT_A)
MCNAPI void alterSpawnableEntities(
    ::LevelData&                       levelData,
    ::ActorDefinitionIdentifier const& type,
    ::ActorDefinitionIdentifier&       definition
);
#endif

MCNAPI void broadcastPlayerSpawnedMobEvent(::Actor const& entity, ::Actor& summoner);

MCNAPI void clearBlockEntityContents(::BlockSource& region, ::BlockPos const& pos);

MCNAPI void clearBlockEntityLootTable(::BlockSource& region, ::BlockPos const& pos);

MCNAPI void convertBlockEntityTag(::CompoundTag& tag, ::BlockActor const& entity, ::BlockPos const& offset);

MCNAPI ::ItemStack createItemStack(::std::string const& itemName, int amount, int data);

LL_PLATVAL_CA(
    MCAPI,
    MCNAPI
)::std::vector<::ItemStack> createItemStacks(::ItemInstance const& item, int amount, int& given);

MCNAPI bool createMapData(::Actor& entity, ::ItemInstance& itemInstance, ::CommandOutput& output);

MCNAPI void displayLocalizableMessage(
    bool                                feedbackRuleDisables,
    ::Player&                           player,
    ::std::string const&                message,
    ::std::vector<::std::string> const& params
);

LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string getActorName(::Actor const& actor);

#if !defined(LL_PLAT_A)
MCNAPI ::std::vector<::ActorType> getInvalidCommandEntities(bool isChemistryEnabled, bool isCodeBuilderEnabled);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::vector<::ActorType>
getInvalidCommandEntities(bool const isChemistryEnabled, bool const isCodeBuilderEnabled);
#endif

MCNAPI bool isFunctionValid(::CommandOutput& output, ::FunctionEntry& functionEntry, ::std::string const& resolvedPath);

MCNAPI void nameEntity(::Actor& actor, bool nameSet, ::Bedrock::Safety::RedactableString const& actorName);

LL_PLATVAL_CA(MCAPI, MCNAPI)::Actor* spawnEntityAt(
    ::BlockSource&                     region,
    ::Vec3 const&                      pos,
    ::ActorDefinitionIdentifier const& type,
    ::ActorUniqueID&                   id,
    ::Actor*                           summoner
);

MCNAPI ::std::string toJsonResult(::std::string const& commandName, ::Json::Value const& rawData);

MCNAPI ::std::string const validatePath(::CommandOutput& output, ::CommandFilePath const& filePath);

#if defined(LL_PLAT_A)
MCNAPI bool
addItemInstanceComponents(::ItemInstance& itemInstance, ::Json::Value const& components, ::std::string& errorMsg);

MCNAPI bool canBeSummoned(::ActorDefinitionIdentifier const& actorId, ::CommandOrigin const& origin);

MCNAPI ::BlockPos getFeetBlockPos(::Actor const* entity);

MCNAPI ::Vec3 getFeetPos(::Actor const* entity);

MCNAPI ::Player const* getOriginPlayer(::CommandOrigin const& origin);

MCNAPI ::std::string getTelemetryErrorList(::CommandOutput const& output);

MCNAPI bool isActiveTickingChunk(::LevelChunk const& chunk);

MCNAPI bool isActiveTickingChunk(::Tick currentLevelTick, ::Tick chunkLastTick);

MCNAPI void setDifficulty(::Level& level, ::SharedTypes::Legacy::Difficulty difficulty);

MCNAPI void setInitEvent(::ActorDefinitionIdentifier& actorId, ::std::string const& eventName);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::std::vector<::std::pair<::std::string, char>> const& CMD_INPUT_UNICODE_TRANSLATE_MAP();
// NOLINTEND

} // namespace CommandUtils

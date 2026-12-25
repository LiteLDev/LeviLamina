#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/deps/crypto/random/Random.h"

// auto generated inclusion list
#include "mc/common/SubClientId.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/platform/UUID.h"
#include "mc/server/commands/CommandOriginType.h"
#include "mc/server/commands/CommandPermissionLevel.h"
#include "mc/world/actor/player/AbilitiesIndex.h"

// auto generated forward declare list
// clang-format off
class Actor;
class BlockPos;
class CommandArea;
class CommandPositionFloat;
class CompoundTag;
class Dimension;
class ILevel;
class Level;
class NetworkIdentifier;
class Player;
class Vec2;
class Vec3;
struct CommandOriginData;
struct CommandOriginIdentity;
// clang-format on

class CommandOrigin {
public:
    // member variables
    // NOLINTBEGIN
    ::mce::UUID mUUID;
    // NOLINTEND

public:
    CommandOrigin() { mUUID = Crypto::Random::generateUUID(Crypto::Random::RandomPurpose::Public); }
    LLNDAPI std::string getLocaleCode() const;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CommandOrigin();

    virtual ::std::string const& getRequestId() const = 0;

    virtual ::std::string getName() const = 0;

    virtual ::BlockPos getBlockPosition() const = 0;

    virtual ::Vec3 getWorldPosition() const = 0;

    virtual ::std::optional<::Vec2> getRotation() const = 0;

    virtual ::Level* getLevel() const = 0;

    virtual ::Dimension* getDimension() const = 0;

    virtual ::Actor* getEntity() const = 0;

    virtual ::CommandPermissionLevel getPermissionsLevel() const = 0;

    virtual ::std::unique_ptr<::CommandOrigin> clone() const = 0;

    virtual ::std::optional<::BlockPos> getCursorHitBlockPos() const;

    virtual ::std::optional<::Vec3> getCursorHitPos() const;

    virtual bool hasMessagePerms() const;

    virtual bool hasChatPerms() const;

    virtual bool hasTellPerms() const;

    virtual bool canUseAbility(::AbilitiesIndex ability) const;

    virtual bool isWorldBuilder() const;

    virtual bool canUseCommandsWithoutCheatsEnabled() const;

    virtual bool canChangePermissionsOfPlayer(::Player const& player) const;

    virtual bool isSelectorExpansionAllowed() const;

    virtual ::NetworkIdentifier const& getSourceId() const;

    virtual ::SubClientId getSourceSubId() const;

    virtual ::CommandOrigin const& getOutputReceiver() const;

    virtual ::CommandOriginIdentity getIdentity() const;

    virtual ::CommandOriginType getOriginType() const = 0;

    virtual ::CommandOriginData toCommandOriginData() const;

    virtual ::mce::UUID const& getUUID() const;

    virtual void handleCommandOutputCallback(int successCount, ::std::string&& messages) const;

    virtual void updateValues();

    virtual ::Vec3 const getExecutePosition(int version, ::CommandPositionFloat const& commandPosition) const;

    virtual ::CompoundTag serialize() const;

    virtual bool isValid() const = 0;

    virtual bool requiresValidLevel() const;

    virtual void _setUUID(::mce::UUID const& uuid);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI CommandOrigin();
#endif

    MCNAPI ::std::unique_ptr<::CommandArea>
    getAreaAt(::BlockPos const& min, ::BlockPos const& max, int commandVersion, bool allowUnloadedChunks) const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::unique_ptr<::CommandArea> getAreaAt(::BlockPos const& pos, int commandVersion) const;

    MCNAPI ::std::unique_ptr<::CommandArea> getAreaAtWithBuffer(
        ::BlockPos const& min,
        ::BlockPos const& max,
        int               commandVersion,
        bool              allowUnloadedChunks
    ) const;

    MCNAPI ::std::unique_ptr<::CommandArea> getAreaAtWithBuffer(::BlockPos const& pos, int commandVersion) const;

    MCNAPI bool isEditorWorld() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool isTeacher() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CommandOrigin() = default;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::unique_ptr<::CommandOrigin> fromCommandOriginData(
        ::CommandOriginData const&                  data,
        ::Bedrock::NonOwnerPointer<::ILevel> const& level,
        ::NetworkIdentifier const&                  sourceId,
        ::SubClientId                               sourceSubId
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::NetworkIdentifier& sUnknownSource();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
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
    LL_PLATVAL_CA(MCFOLD, MCNAPI)::std::optional<::BlockPos> $getCursorHitBlockPos() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::std::optional<::Vec3> $getCursorHitPos() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $hasMessagePerms() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $hasChatPerms() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $hasTellPerms() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $canUseAbility(::AbilitiesIndex ability) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isWorldBuilder() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $canUseCommandsWithoutCheatsEnabled() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $canChangePermissionsOfPlayer(::Player const& player) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isSelectorExpansionAllowed() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::NetworkIdentifier const& $getSourceId() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::SubClientId $getSourceSubId() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::CommandOrigin const& $getOutputReceiver() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::CommandOriginIdentity $getIdentity() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::CommandOriginData $toCommandOriginData() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::mce::UUID const& $getUUID() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $handleCommandOutputCallback(int successCount, ::std::string&& messages) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $updateValues();

    MCAPI ::Vec3 const $getExecutePosition(int version, ::CommandPositionFloat const& commandPosition) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::CompoundTag $serialize() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $requiresValidLevel() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $_setUUID(::mce::UUID const& uuid);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

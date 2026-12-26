#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/entity/components_json_legacy/DwellerRole.h"
#include "mc/platform/UUID.h"

// auto generated forward declare list
// clang-format off
class Actor;
class ActorDamageSource;
class BlockPos;
class CompoundTag;
class DataLoadHelper;
class HashedString;
class Mob;
class Village;
// clang-format on

class DwellerComponent {
public:
    // DwellerComponent inner types define
    enum class DwellingType : int {
        VillageDwelling = 0,
        Count           = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    bool                             mCanFindPOI;
    bool                             mCanMigrate;
    bool                             mHasJoinedDwelling;
    bool                             mFixUpRole;
    bool                             mRewardPlayersOnFirstFounding;
    ::HashedString                   mPreferredProfession;
    int                              mFirstFoundingReward;
    int                              mUpdateIntervalVariant;
    uint64                           mDwellingUpdateInterval;
    uint64                           mUpdateIntervalBase;
    float                            mDwellingBoundsTolerance;
    ::DwellerComponent::DwellingType mType;
    ::DwellerRole                    mRole;
    ::mce::UUID                      mDwellingUniqueID;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI DwellerComponent();

    MCNAPI void DecrementDwellingUpdateInterval();
#endif

    MCNAPI bool _isLockedInToProfession(::Actor const& owner) const;

    MCNAPI void addAdditionalSaveData(::CompoundTag& tag, ::Actor const& owner) const;

#if defined(LL_PLAT_A)
    MCNAPI void checkandUpdateDwellingStatus(::Actor const& owner, ::Village* myVillage);

    MCNAPI void clearPreferredProfession();
#endif

    MCNAPI void fixupProfession(::Actor const& owner, ::Village* village);

#if defined(LL_PLAT_A)
    MCNAPI bool getCanFindPOI() const;

    MCNAPI ::DwellerRole getDwellerRole() const;

    MCNAPI ::mce::UUID getDwellingUniqueID() const;

    MCNAPI uint64 getDwellingUpdateInterval() const;

    MCNAPI bool getFixUpRole() const;

    MCNAPI ::HashedString const& getPreferredProfession() const;

    MCNAPI uint64 getUpdateIntervalBase() const;

    MCNAPI int getUpdateIntervalVariant() const;
#endif

    MCNAPI ::std::weak_ptr<::Village> const getVillage(::Actor const& owner) const;

    MCNAPI ::BlockPos getVillageCenter(::Actor const& owner) const;

#if defined(LL_PLAT_A)
    MCNAPI bool hasDwelling() const;
#endif

    MCNAPI bool hasPreferredProfession(::Actor const& owner) const;

    MCNAPI void initFromDefinition(::Actor& owner);

    MCNAPI bool isWithinRestriction(::Actor const& owner) const;

    MCNAPI bool needsToFixupJobSite(::Actor const& owner) const;

    MCNAPI bool needsToFixupProfession(::Actor const& owner) const;

#if defined(LL_PLAT_A)
    MCNAPI bool needsToFixupVillageRole(::Actor const& owner, ::Village* myVillage) const;
#endif

    MCNAPI void onDeath(::Actor& owner, ::ActorDamageSource const& source);

#if defined(LL_PLAT_A)
    MCNAPI void onDimensionChange(::Actor& owner);
#endif

    MCNAPI void onRemove(::Actor& owner);

    MCNAPI void readAdditionalSaveData(::Actor& owner, ::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper);

    MCNAPI void setDwellingUniqueID(::Actor& owner, ::mce::UUID id);

#if defined(LL_PLAT_A)
    MCNAPI void setDwellingUpdateInterval(uint64 updateInterval);

    MCNAPI void setFixUpRole(bool fixUpRole);
#endif

    MCNAPI void setLastHurtByMob(::Actor& owner, ::Mob* mob);

    MCNAPI bool trySetPreferredProfession(::Actor const& owner, ::HashedString const& poi);

    MCNAPI bool tryToFixupRole(::Actor const& owner, ::Village* village);

    MCNAPI bool tryToMigrate(::Actor& owner, ::Village* oldVillage, ::Village* newVillage);

#if defined(LL_PLAT_A)
    MCNAPI bool wantsToMigrate(::Actor const& owner, ::Village* myVillage) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DwellerComponent() = default;
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::unordered_map<::std::string, ::DwellerRole> const& DWELLING_ROLES();

    MCNAPI static ::std::unordered_map<::std::string, ::DwellerComponent::DwellingType> const& DWELLING_TYPES();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};

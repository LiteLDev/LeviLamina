#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/actor/ActorDamageCause.h"
#include "mc/world/actor/ActorCategory.h"
#include "mc/world/actor/ActorType.h"

// auto generated forward declare list
// clang-format off
class Actor;
class VersionedActorDamageCause;
namespace Scripting { struct Version; }
struct ActorUniqueID;
// clang-format on

class ActorDamageSource {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::Legacy::ActorDamageCause mCause;
    ::std::string                           mDeathMessageOverride;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ActorDamageSource();

    virtual bool isEntitySource() const;

    virtual bool isChildEntitySource() const;

    virtual bool isBlockSource() const;

    virtual bool isFire() const;

    virtual bool isReducedByResistanceEffect() const;

    virtual bool isReducedByEnchantReduction() const;

    virtual bool isReducedByArmorReduction() const;

    virtual bool isFallingBlockDamage() const;

    virtual bool isFallDamage() const;

    virtual bool getIsCreative() const;

    virtual bool getIsWorldBuilder() const;

    virtual ::ActorUniqueID getEntityUniqueID() const;

    virtual ::ActorType getEntityType() const;

    virtual ::ActorCategory getEntityCategories() const;

    virtual bool getDamagingEntityIsCreative() const;

    virtual bool getDamagingEntityIsWorldBuilder() const;

    virtual ::ActorUniqueID getDamagingEntityUniqueID() const;

    virtual ::ActorType getDamagingEntityType() const;

    virtual ::ActorCategory getDamagingEntityCategories() const;

    virtual ::std::unique_ptr<::ActorDamageSource> clone() const;

    virtual ::std::pair<::std::string, ::std::vector<::std::string>>
    _getDeathMessageInternal(::std::string const& deadName, ::Actor* dead) const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) ActorDamageSource(::SharedTypes::Legacy::ActorDamageCause cause, ::std::string deathMessageOverride);

#if defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::Legacy::ActorDamageCause getCause() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::pair<::std::string, ::std::vector<::std::string>> getDeathMessage(
        ::std::string const& deadName,
        ::Actor*             dead
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI void setCause(::SharedTypes::Legacy::ActorDamageCause cause);

    MCNAPI void setDeathMessageOverride(::std::string const& deathMessageOverride);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ActorDamageSource(::ActorDamageSource const&) = default;

    ActorDamageSource(::ActorDamageSource&&) = default;

    ActorDamageSource(::std::string const&, ::std::string);

    ::ActorDamageSource& operator=(::ActorDamageSource const&) = default;

    ::ActorDamageSource& operator=(::ActorDamageSource&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ActorDamageSource();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::vector<::std::pair<::std::string, ::SharedTypes::Legacy::ActorDamageCause>>
    generateDamageCauseCommandEnum(::std::optional<::Scripting::Version> scriptVersion);

    MCNAPI static ::std::vector<::std::pair<::std::string, ::SharedTypes::Legacy::ActorDamageCause>>
    generateNewDamageCauseCommandEnum(::std::optional<::Scripting::Version> scriptVersion);

    MCNAPI static ::std::vector<::VersionedActorDamageCause> generateVersionedDamageCauseCommandEnum();

#if defined(LL_PLAT_A)
    MCNAPI static bool isDamageCausedByMob(::SharedTypes::Legacy::ActorDamageCause cause);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::SharedTypes::Legacy::ActorDamageCause lookupCause(::std::string const& name);

#if defined(LL_PLAT_A)
    MCNAPI static ::std::string const& lookupCauseName(::SharedTypes::Legacy::ActorDamageCause cause);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void* $constructor(::SharedTypes::Legacy::ActorDamageCause cause, ::std::string deathMessageOverride);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isEntitySource() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isChildEntitySource() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isBlockSource() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isFire() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isReducedByResistanceEffect() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isReducedByEnchantReduction() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isReducedByArmorReduction() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isFallingBlockDamage() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isFallDamage() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $getIsCreative() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $getIsWorldBuilder() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::ActorUniqueID $getEntityUniqueID() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::ActorType $getEntityType() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::ActorCategory $getEntityCategories() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $getDamagingEntityIsCreative() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $getDamagingEntityIsWorldBuilder() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::ActorUniqueID $getDamagingEntityUniqueID() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::ActorType $getDamagingEntityType() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::ActorCategory $getDamagingEntityCategories() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::unique_ptr<::ActorDamageSource> $clone() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::pair<::std::string, ::std::vector<::std::string>> $_getDeathMessageInternal(
        ::std::string const& deadName,
        ::Actor*             dead
    ) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

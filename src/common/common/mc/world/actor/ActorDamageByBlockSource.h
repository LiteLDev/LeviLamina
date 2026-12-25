#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/actor/ActorDamageCause.h"
#include "mc/world/actor/ActorDamageSource.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Block;
// clang-format on

class ActorDamageByBlockSource : public ::ActorDamageSource {
public:
    // member variables
    // NOLINTBEGIN
    ::Block const*   mBlock;
    ::BlockPos const mBlockPos;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isBlockSource() const /*override*/;

    virtual ::std::unique_ptr<::ActorDamageSource> clone() const /*override*/;

    virtual ::std::pair<::std::string, ::std::vector<::std::string>>
    _getDeathMessageInternal(::std::string const& deadName, ::Actor* dead) const /*override*/;

    virtual ~ActorDamageByBlockSource() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ActorDamageByBlockSource(::Block const&, ::BlockPos const&, ::SharedTypes::Legacy::ActorDamageCause);

    ActorDamageByBlockSource(::BlockPos const&, ::SharedTypes::Legacy::ActorDamageCause);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ActorDamageByBlockSource();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isBlockSource() const;

    MCNAPI ::std::unique_ptr<::ActorDamageSource> $clone() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::pair<::std::string, ::std::vector<::std::string>> $_getDeathMessageInternal(
        ::std::string const& deadName,
        ::Actor*             dead
    ) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

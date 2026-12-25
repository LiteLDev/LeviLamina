#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/vanilla_components/ActorDataComponentBase.h"
#include "mc/platform/brstd/bitset.h"
#if defined(LL_PLAT_A)
#include "mc/world/actor/ActorFlags.h"
#endif

struct ActorDataFlagComponent : public ::ActorDataComponentBase<::brstd::bitset<131, uint64>> {
public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI uint64 getFlags(int id) const;

    MCNAPI bool getStatusFlag(::ActorFlags flag) const;

    MCNAPI ::std::optional<::brstd::bitset<131, uint64>> setFlags(uint64 flags, int id);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ~ActorDataFlagComponent() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static uint64 getFlags(::brstd::bitset<131, uint64> const& bitset, int id);

    MCNAPI static ::std::optional<::brstd::bitset<131, uint64>>
    setFlags(::brstd::bitset<131, uint64>& bitset, uint64 flags, int id);
#endif
    // NOLINTEND
};

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/SerializedAbilitiesData.h"

// auto generated forward declare list
// clang-format off
class LayeredAbilities;
struct ActorUniqueID;
// clang-format on

struct UpdateAbilitiesPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::SerializedAbilitiesData mData;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ~UpdateAbilitiesPacketPayload() = default;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    UpdateAbilitiesPacketPayload() = default;

#if !defined(LL_PLAT_A)
    UpdateAbilitiesPacketPayload(::ActorUniqueID, ::LayeredAbilities const&);
#endif

#if defined(LL_PLAT_A)
    UpdateAbilitiesPacketPayload(::ActorUniqueID const, ::LayeredAbilities const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/world/actor/ActorInfo.h"

// auto generated forward declare list
// clang-format off
struct ActorInfo;
// clang-format on

struct AvailableActorIdentifiersPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ActorInfo> mIdentifierList;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~AvailableActorIdentifiersPacketPayload();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AvailableActorIdentifiersPacketPayload() = default;

    explicit AvailableActorIdentifiersPacketPayload(::std::vector<::ActorInfo> const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

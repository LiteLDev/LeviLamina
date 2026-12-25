#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct SimpleEventPacketPayload {
public:
    // SimpleEventPacketPayload inner types define
    enum class Subtype : ushort {
        UninitializedSubtype        = 0,
        EnableCommands              = 1,
        DisableCommands             = 2,
        UnlockWorldTemplateSettings = 3,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::SimpleEventPacketPayload::Subtype mSubtype;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SimpleEventPacketPayload() = default;

    explicit SimpleEventPacketPayload(::SimpleEventPacketPayload::Subtype);
    // NOLINTEND
};

#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ModalFormRequestPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    uint          mFormId;
    ::std::string mFormJSON;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ModalFormRequestPacketPayload() = default;

    ModalFormRequestPacketPayload(uint, ::std::string const&);
    // NOLINTEND
};

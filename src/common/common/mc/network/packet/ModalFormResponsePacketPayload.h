#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/json/Value.h"
#include "mc/network/packet/ModalFormCancelReason.h"

struct ModalFormResponsePacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    uint                                     mFormId;
    ::std::optional<::Json::Value>           mJSONResponse;
    ::std::optional<::ModalFormCancelReason> mFormCancelReason;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ModalFormResponsePacketPayload() = default;

    ModalFormResponsePacketPayload(uint const, ::Json::Value);

    ModalFormResponsePacketPayload(uint const, ::ModalFormCancelReason const);
    // NOLINTEND
};

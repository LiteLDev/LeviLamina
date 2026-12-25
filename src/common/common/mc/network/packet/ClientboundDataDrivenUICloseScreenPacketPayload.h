#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ClientboundDataDrivenUICloseScreenPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<uint> mFormId;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ClientboundDataDrivenUICloseScreenPacketPayload() = default;

    explicit ClientboundDataDrivenUICloseScreenPacketPayload(::std::optional<uint>);
    // NOLINTEND
};

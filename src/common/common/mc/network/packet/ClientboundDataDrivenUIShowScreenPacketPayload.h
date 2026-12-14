#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ClientboundDataDrivenUIShowScreenPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string         mScreenId;
    uint                  mFormId;
    ::std::optional<uint> mDataInstanceId;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ClientboundDataDrivenUIShowScreenPacketPayload(
        ::std::string const&  screenId,
        uint                  formId,
        ::std::optional<uint> dataInstanceId
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ClientboundDataDrivenUIShowScreenPacketPayload() = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string const& screenId, uint formId, ::std::optional<uint> dataInstanceId);
    // NOLINTEND
};

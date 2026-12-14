#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct CodeBuilderPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mURL;
    bool          mShouldOpenCodeBuilder;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CodeBuilderPacketPayload() = default;

    CodeBuilderPacketPayload(::std::string const&, bool);
    // NOLINTEND
};

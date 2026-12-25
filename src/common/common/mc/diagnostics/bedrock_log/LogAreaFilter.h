#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/diagnostics/LogAreaID.h"

namespace BedrockLog {

class LogAreaFilter : public ::std::bitset<53> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    LogAreaFilter() = default;

    LogAreaFilter(::BedrockLog::LogAreaFilter const&) = default;

    explicit LogAreaFilter(::LogAreaID);

    explicit LogAreaFilter(uint64);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LogAreaFilter& operator=(LogAreaFilter const&);
    // NOLINTEND
};

} // namespace BedrockLog

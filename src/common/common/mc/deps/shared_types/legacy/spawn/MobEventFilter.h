#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace SharedTypes::Legacy::Spawn {

struct MobEventFilter {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mEvent;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool operator==(::SharedTypes::Legacy::Spawn::MobEventFilter const&) const;
    // NOLINTEND
};

} // namespace SharedTypes::Legacy::Spawn

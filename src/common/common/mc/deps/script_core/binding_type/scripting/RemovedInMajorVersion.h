#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Scripting {

class RemovedInMajorVersion : public ::ll::IndirectReturn<RemovedInMajorVersion> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<2, 2> mUnk12212d;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit RemovedInMajorVersion(ushort);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RemovedInMajorVersion& operator=(RemovedInMajorVersion const&);
    RemovedInMajorVersion();
    // NOLINTEND
};

} // namespace Scripting

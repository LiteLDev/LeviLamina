#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace RakNet {

class StringTable {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> orderedStringList;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StringTable() = default;

    ~StringTable() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void AddReference();
#endif

    MCNAPI static void RemoveReference();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::RakNet::StringTable*& instance();

    MCNAPI static int& referenceCount();
    // NOLINTEND
};

} // namespace RakNet

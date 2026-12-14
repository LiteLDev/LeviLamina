#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EntityRegistry;
class StrictEntityContext;
// clang-format on

namespace MovementDataExtractionUtility {

struct StorageIDPair {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk6c32b6;
    ::ll::UntypedStorage<8, 8> mUnk5db00e;
    ::ll::UntypedStorage<4, 4> mUnka74463;
    ::ll::UntypedStorage<4, 4> mUnkf35f18;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StorageIDPair(::EntityRegistry&, ::EntityRegistry&, ::StrictEntityContext const&, ::StrictEntityContext const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StorageIDPair& operator=(StorageIDPair const&);
    StorageIDPair();
    // NOLINTEND
};

} // namespace MovementDataExtractionUtility

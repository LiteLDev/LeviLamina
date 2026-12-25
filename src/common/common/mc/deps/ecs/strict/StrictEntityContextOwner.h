#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EntityId;
class EntityRegistry;
// clang-format on

class StrictEntityContextOwner : public ::ll::IndirectReturn<StrictEntityContextOwner> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 8> mUnk294005;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StrictEntityContextOwner() = default;

    StrictEntityContextOwner(::EntityRegistry&, ::EntityId);

    StrictEntityContextOwner(::StrictEntityContextOwner const&) = default;

    StrictEntityContextOwner(::StrictEntityContextOwner&&) = default;

    ~StrictEntityContextOwner() = default;

    ::StrictEntityContextOwner& operator=(::StrictEntityContextOwner const&) = default;

    ::StrictEntityContextOwner& operator=(::StrictEntityContextOwner&&) = default;
    // NOLINTEND
};

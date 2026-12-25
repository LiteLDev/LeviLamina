#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Puv::internal { struct AlterationNode; }
// clang-format on

namespace Puv::internal {

struct AlterationScopeHandler {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnke53e0f;
    ::ll::UntypedStorage<8, 8> mUnkbe93fd;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI AlterationScopeHandler(::Puv::internal::AlterationNode const*& node, uint id);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ~AlterationScopeHandler() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AlterationScopeHandler& operator=(AlterationScopeHandler const&);
    AlterationScopeHandler();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Puv::internal::AlterationNode const*& node, uint id);
    // NOLINTEND
};

} // namespace Puv::internal

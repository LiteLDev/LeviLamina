#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace DedicatedServerInitialization { struct DedicatedServerInitResult; }
// clang-format on

namespace DedicatedServerInitialization {

struct InitImplResult {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk73262c;
    ::ll::UntypedStorage<8, 8> mUnk30c6e3;
    ::ll::UntypedStorage<8, 8> mUnke23cf2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~InitImplResult();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit InitImplResult(::DedicatedServerInitialization::DedicatedServerInitResult&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    InitImplResult& operator=(InitImplResult const&);
    InitImplResult();
    InitImplResult(InitImplResult const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace DedicatedServerInitialization

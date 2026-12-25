#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Threading { template <typename T0> class LockGuard; }
// clang-format on

namespace Bedrock::Debug {

class SymbolContext : public ::ll::IndirectReturn<SymbolContext> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnke93925;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit SymbolContext(::Bedrock::Threading::LockGuard<::std::mutex> const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SymbolContext& operator=(SymbolContext const&);
    SymbolContext();
    // NOLINTEND
};

} // namespace Bedrock::Debug

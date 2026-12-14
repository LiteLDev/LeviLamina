#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Util::CodeBuilder { struct Event; }
// clang-format on

namespace CodeBuilder {

struct EventMessage {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk615e38;
    ::ll::UntypedStorage<8, 16>                    mUnka7c1c7;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI explicit EventMessage(::Util::CodeBuilder::Event const& event);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~EventMessage();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit EventMessage(::std::string const&);

#if defined(LL_PLAT_A)
    explicit EventMessage(::Util::CodeBuilder::Event const& event);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    EventMessage& operator=(EventMessage const&);
    EventMessage();
#endif

#if defined(LL_PLAT_A)
    EventMessage& operator=(EventMessage const&);
    EventMessage();
    EventMessage(EventMessage const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Util::CodeBuilder::Event const& event);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace CodeBuilder

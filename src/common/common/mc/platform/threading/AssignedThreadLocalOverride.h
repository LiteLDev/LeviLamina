#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Threading { class AssignedThread; }
// clang-format on

namespace Bedrock::Threading {

class AssignedThreadLocalOverride : public ::ll::IndirectReturn<AssignedThreadLocalOverride> {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::Threading::AssignedThread& mTarget;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AssignedThreadLocalOverride(::Bedrock::Threading::AssignedThread&, ::std::thread::id const&);
#endif

    AssignedThreadLocalOverride(::Bedrock::Threading::AssignedThreadLocalOverride const&) = default;

    AssignedThreadLocalOverride(::Bedrock::Threading::AssignedThreadLocalOverride&&) = default;

    ~AssignedThreadLocalOverride() = default;

    ::Bedrock::Threading::AssignedThreadLocalOverride&
    operator=(::Bedrock::Threading::AssignedThreadLocalOverride const&) = default;

    ::Bedrock::Threading::AssignedThreadLocalOverride&
    operator=(::Bedrock::Threading::AssignedThreadLocalOverride&&) = default;

#if defined(LL_PLAT_A)
    AssignedThreadLocalOverride(::Bedrock::Threading::AssignedThread&, ::std::__thread_id const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AssignedThreadLocalOverride();
    // NOLINTEND
};

} // namespace Bedrock::Threading

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class RecursiveCriticalSection; }
// clang-format on

namespace webrtc {

class CritScope : public ::ll::IndirectReturn<CritScope> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk9aa76d;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit CritScope(::webrtc::RecursiveCriticalSection const* cs);

    MCNAPI ~CritScope();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CritScope(::webrtc::CritScope const&) = default;

    ::webrtc::CritScope& operator=(::webrtc::CritScope const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CritScope();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::webrtc::RecursiveCriticalSection const* cs);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc

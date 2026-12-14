#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace absl { class Condition; }
namespace absl { class Mutex; }
// clang-format on

namespace absl {

class MutexLock : public ::ll::IndirectReturn<MutexLock> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk893445;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit MutexLock(::absl::Mutex&);

    MutexLock(::absl::Mutex&, ::absl::Condition const&);

    explicit MutexLock(::absl::Mutex*);

    MutexLock(::absl::Mutex*, ::absl::Condition const&);

    MutexLock(::absl::MutexLock const&) = default;

    MutexLock(::absl::MutexLock&&) = default;

    ~MutexLock() = default;

    ::absl::MutexLock& operator=(::absl::MutexLock const&) = default;

    ::absl::MutexLock& operator=(::absl::MutexLock&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MutexLock();
    // NOLINTEND
};

} // namespace absl

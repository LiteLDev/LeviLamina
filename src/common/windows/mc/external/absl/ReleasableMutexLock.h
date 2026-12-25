#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace absl { class Condition; }
namespace absl { class Mutex; }
// clang-format on

namespace absl {

class ReleasableMutexLock : public ::ll::IndirectReturn<ReleasableMutexLock> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk69332e;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ReleasableMutexLock(::absl::Mutex&);

    ReleasableMutexLock(::absl::Mutex&, ::absl::Condition const&);

    explicit ReleasableMutexLock(::absl::Mutex*);

    ReleasableMutexLock(::absl::Mutex*, ::absl::Condition const&);

    ReleasableMutexLock(::absl::ReleasableMutexLock const&) = default;

    ReleasableMutexLock(::absl::ReleasableMutexLock&&) = default;

    ~ReleasableMutexLock() = default;

    ::absl::ReleasableMutexLock& operator=(::absl::ReleasableMutexLock const&) = default;

    ::absl::ReleasableMutexLock& operator=(::absl::ReleasableMutexLock&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ReleasableMutexLock();
    // NOLINTEND
};

} // namespace absl

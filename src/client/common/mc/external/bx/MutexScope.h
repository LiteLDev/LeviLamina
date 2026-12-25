#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace bx { class Mutex; }
// clang-format on

namespace bx {

class MutexScope : public ::ll::IndirectReturn<MutexScope> {
public:
    // member variables
    // NOLINTBEGIN
    ::bx::Mutex& m_mutex;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MutexScope() = default;

    explicit MutexScope(::bx::Mutex&);

    MutexScope(::bx::MutexScope const&) = default;

    ~MutexScope() = default;

    ::bx::MutexScope& operator=(::bx::MutexScope const&) = default;
    // NOLINTEND
};

} // namespace bx

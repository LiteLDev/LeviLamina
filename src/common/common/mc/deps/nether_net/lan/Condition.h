#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace NetherNet::RunLoop { struct Variables; }
// clang-format on

namespace NetherNet::RunLoop {

class Condition {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk73a184;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool StateDispatch(::std::unique_lock<::std::mutex>&& lock) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit Condition(::std::shared_ptr<::NetherNet::RunLoop::Variables>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Condition& operator=(Condition const&);
    Condition();
    // NOLINTEND
};

} // namespace NetherNet::RunLoop

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace gametest { struct GameTestError; }
// clang-format on

namespace gametest {

class BaseGameTestAction {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 8> mUnk62d94a;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseGameTestAction() = default;

    virtual ::std::optional<::gametest::GameTestError> run() = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BaseGameTestAction() = default;

    explicit BaseGameTestAction(int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseGameTestAction& operator=(BaseGameTestAction const&);
    BaseGameTestAction(BaseGameTestAction const&);
    // NOLINTEND
};

} // namespace gametest

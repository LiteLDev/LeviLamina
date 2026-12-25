#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/puv/Input.h"

// auto generated forward declare list
// clang-format off
class SemVersion;
namespace cereal { class DynamicValue; }
// clang-format on

namespace Puv {

class DynamicValueInput : public ::Puv::Input {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 72> mUnk5ae0f7;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::SemVersion version() const /*override*/;

    virtual ::Puv::Input::Data data() const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit DynamicValueInput(::cereal::DynamicValue);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DynamicValueInput& operator=(DynamicValueInput const&);
    DynamicValueInput();
    DynamicValueInput(DynamicValueInput const&);
    // NOLINTEND
};

} // namespace Puv

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct Error; }
namespace Scripting { template <typename T0> class InterfaceBindingBuilder; }
// clang-format on

namespace ScriptModuleGameTest {

struct ScriptMoveToOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<float> mSpeed;
    ::std::optional<bool>  mFaceTarget;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool getFaceTarget() const;

    MCNAPI float getSpeed() const;
#endif

    MCNAPI ::std::optional<::Scripting::Error> validate() const;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBindingBuilder<::ScriptModuleGameTest::ScriptMoveToOptions> bindV1();
    // NOLINTEND
};

} // namespace ScriptModuleGameTest

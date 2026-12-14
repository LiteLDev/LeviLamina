#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Editor { class ServiceProviderCollection; }
namespace Scripting { template <typename T0> class Result_deprecated; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptCustomDimensionManager : public ::ll::IndirectReturn<ScriptCustomDimensionManager> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk842e49;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Scripting::Result_deprecated<void> addDimension(::std::string const& dimensionName);

    MCNAPI ::Scripting::Result_deprecated<void> removeDimension(::std::string const& dimensionName);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ScriptCustomDimensionManager(::Editor::ServiceProviderCollection&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptCustomDimensionManager& operator=(ScriptCustomDimensionManager const&);
    ScriptCustomDimensionManager();
    // NOLINTEND
};

} // namespace Editor::ScriptModule

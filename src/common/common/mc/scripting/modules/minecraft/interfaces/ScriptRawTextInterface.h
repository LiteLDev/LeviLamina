#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace Json { class Value; }
#endif
namespace ScriptModuleMinecraft { struct ScriptRawMessageInterface; }
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptRawTextInterface {
public:
    // ScriptRawTextInterface inner types define
#if !defined(LL_PLAT_A)
    using RawTextType = ::std::vector<::ScriptModuleMinecraft::ScriptRawMessageInterface>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::std::vector<::ScriptModuleMinecraft::ScriptRawMessageInterface>> rawtext;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::ScriptModuleMinecraft::ScriptRawTextInterface const& other) const;

    MCNAPI ~ScriptRawTextInterface();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptRawTextInterface() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bind();

#if defined(LL_PLAT_A)
    MCNAPI static ::ScriptModuleMinecraft::ScriptRawTextInterface fromJSON(::Json::Value const& json);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft

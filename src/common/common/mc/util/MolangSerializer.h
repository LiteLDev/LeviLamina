#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class MolangVariable;
class MolangVariableMap;
namespace Json { class Value; }
struct MolangScriptArg;
// clang-format on

namespace MolangSerializer {

// functions
// NOLINTBEGIN
MCNAPI ::std::unique_ptr<::MolangScriptArg> deserializeScriptArg(::Json::Value const& json);

#if !defined(LL_PLAT_A)
MCNAPI ::std::unique_ptr<::MolangVariable> deserializeVariable(::Json::Value const& json);
#endif

LL_PLATVAL_CA(MCAPI, MCNAPI)::std::unique_ptr<::MolangVariableMap> deserializeVariableMap(::Json::Value const& json);

MCNAPI ::Json::Value serializeScriptArg(::MolangScriptArg const& scriptArg);

MCNAPI ::Json::Value serializeVariable(::MolangVariable const& variable);

MCNAPI ::Json::Value serializeVariableMap(::MolangVariableMap const& variableMap);
// NOLINTEND

} // namespace MolangSerializer

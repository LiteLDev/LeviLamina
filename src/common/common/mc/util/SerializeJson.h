#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ReadOnlyBinaryStream;
namespace Bedrock { template <typename T0, typename T1> class Result; }
namespace Json { class Value; }
// clang-format on

namespace SerializeJson {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI bool parseWithDepthLimit(::std::string_view serializedJson, ::Json::Value& result);
#endif

MCNAPI ::Bedrock::Result<::Json::Value> readWithDepthLimit(::ReadOnlyBinaryStream& stream);
// NOLINTEND

} // namespace SerializeJson

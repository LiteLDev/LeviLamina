#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0, typename T1> class Result; }
namespace Json { class Value; }
namespace JsonRpc { class JsonRpcError; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace JsonRpc {

class IResultHandler {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~IResultHandler() = default;

    virtual void
    call(::Bedrock::Result<::Json::Value, ::JsonRpc::JsonRpcError>&& value, ::cereal::ReflectionCtx& cerealContext) = 0;
    // NOLINTEND
};

} // namespace JsonRpc

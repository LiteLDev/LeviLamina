#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/json_object/NodeBase.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::JSONObject { class MemoryPage; }
// clang-format on

namespace Bedrock::JSONObject::Detail {

struct FreeStringBuffer : public ::Bedrock::JSONObject::NodeBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk27184d;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FreeStringBuffer(::Bedrock::JSONObject::MemoryPage*, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FreeStringBuffer& operator=(FreeStringBuffer const&);
    FreeStringBuffer();
    // NOLINTEND
};

} // namespace Bedrock::JSONObject::Detail

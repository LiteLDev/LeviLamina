#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::JSONObject { class MemoryPage; }
// clang-format on

namespace Bedrock::JSONObject {

struct Collection {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk6620e9;
    ::ll::UntypedStorage<4, 4> mUnk63a4d3;
    ::ll::UntypedStorage<4, 4> mUnkece0ba;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit Collection(::Bedrock::JSONObject::MemoryPage*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Collection& operator=(Collection const&);
    Collection();
    // NOLINTEND
};

} // namespace Bedrock::JSONObject

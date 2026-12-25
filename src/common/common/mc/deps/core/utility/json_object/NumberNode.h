#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/json_object/Node.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::JSONObject { class MemoryPage; }
// clang-format on

namespace Bedrock::JSONObject {

class NumberNode : public ::Bedrock::JSONObject::Node {
public:
    // NumberNode inner types declare
    // clang-format off
    struct InternalFormat;
    // clang-format on

    // NumberNode inner types define
    struct InternalFormat {
    public:
        // member variables
        // NOLINTBEGIN
        union {
            ::ll::UntypedStorage<8, 8> mUnk35c418;
            ::ll::UntypedStorage<8, 8> mUnk233717;
        };
        ::ll::UntypedStorage<1, 1> mUnk5b8be2;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        InternalFormat() = default;

        InternalFormat(int64, bool);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        InternalFormat& operator=(InternalFormat const&);
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    union {
        ::ll::UntypedStorage<8, 8> mUnk969678;
        ::ll::UntypedStorage<8, 8> mUnk91d366;
    };
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    NumberNode(::Bedrock::JSONObject::MemoryPage*, double);

    NumberNode(::Bedrock::JSONObject::MemoryPage*, int64);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NumberNode& operator=(NumberNode const&);
    NumberNode();
    // NOLINTEND
};

} // namespace Bedrock::JSONObject

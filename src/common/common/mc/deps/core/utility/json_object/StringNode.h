#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/json_object/Node.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::JSONObject { class MemoryPage; }
// clang-format on

namespace Bedrock::JSONObject {

class StringNode : public ::Bedrock::JSONObject::Node {
public:
    // member variables
    // NOLINTBEGIN
    union {
        struct {
            ::ll::UntypedStorage<4, 4> mUnk5e034a;
            ::ll::UntypedStorage<4, 4> mUnkdc723f;
            union {
                ::ll::UntypedStorage<8, 8> mUnk45b062;
                ::ll::UntypedStorage<8, 8> mUnkd4ba40;
            };
        };
        ::ll::UntypedStorage<1, 16> mUnkac85df;
    };
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI char const* getCString(uint64* outputLength) const;
#endif

    MCNAPI bool set(::std::string_view str, bool copy);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit StringNode(::Bedrock::JSONObject::MemoryPage*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StringNode& operator=(StringNode const&);
    StringNode();
    // NOLINTEND
};

} // namespace Bedrock::JSONObject

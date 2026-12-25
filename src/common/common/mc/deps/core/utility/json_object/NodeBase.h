#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/container/list_standard_operations.h"
#include "mc/deps/core/utility/json_object/JSONType.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::JSONObject { class MemoryPage; }
// clang-format on

namespace Bedrock::JSONObject {

class NodeBase : public ::Bedrock::Intrusive::
                     list_standard_operations<::Bedrock::JSONObject::NodeBase, ::Bedrock::JSONObject::NodeBase> {
public:
    // NodeBase inner types declare
    // clang-format off
    class Offset;
    // clang-format on

    // NodeBase inner types define
    class Offset : public ::ll::IndirectReturn<Offset> {
    public:
        // member variables
        // NOLINTBEGIN
        union {
            ::ll::UntypedStorage<2, 2> mUnk8065ab;
            ::ll::UntypedStorage<2, 2> mUnkf04f7b;
        };
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Offset& operator=(Offset const&);
        Offset();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    union {
        struct {
            ::ll::UntypedStorage<2, 2> mUnk6b6ea7;
            ::ll::UntypedStorage<2, 2> mUnkd6f828;
            ::ll::UntypedStorage<2, 2> mUnk71d9f8;
            ::ll::UntypedStorage<1, 1> mUnk3a8df3;
            ::ll::UntypedStorage<1, 1> mUnk7e72dc;
        };
        ::ll::UntypedStorage<8, 8> LL_PLATVAL_CA(mUnke6c48a, mUnk8812cc);
    };
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::JSONObject::NodeBase const&
    _getBase(::Bedrock::JSONObject::NodeBase::Offset offset, uchar page) const;

    MCNAPI void
    _setBase(::Bedrock::JSONObject::NodeBase& to, ::Bedrock::JSONObject::NodeBase::Offset& offset, uchar& page);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    NodeBase(::Bedrock::JSONObject::MemoryPage*, ::Bedrock::JSONObject::JSONType);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NodeBase& operator=(NodeBase const&);
    NodeBase();
    // NOLINTEND
};

} // namespace Bedrock::JSONObject

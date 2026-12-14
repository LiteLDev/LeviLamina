#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace Bedrock::Intrusive { template <typename T0, typename T1, typename T2> class list; }
#endif
namespace Bedrock::JSONObject { class DocumentOptions; }
namespace Bedrock::JSONObject { class MemoryPage; }
#if defined(LL_PLAT_A)
namespace Bedrock::JSONObject { class Node; }
#endif
namespace Bedrock::JSONObject { class NodeBase; }
#if !defined(LL_PLAT_S)
namespace Bedrock::JSONObject { class OutputOptions; }
#endif
namespace Bedrock::JSONObject { class ParseResult; }
namespace Bedrock::JSONObject { class ValueWrapper; }
// clang-format on

namespace Bedrock::JSONObject {

class Document {
public:
    // Document inner types declare
    // clang-format off
    struct AllocatedResources;
    // clang-format on

    // Document inner types define
    struct AllocatedResources {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8>  mUnkf56b8c;
        ::ll::UntypedStorage<8, 8>  mUnke09f17;
        ::ll::UntypedStorage<8, 8>  mUnke7b97e;
        ::ll::UntypedStorage<8, 8>  mUnkbcacdd;
        ::ll::UntypedStorage<8, 24> mUnkf4adaf;
        ::ll::UntypedStorage<8, 24> mUnk98aec2;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit AllocatedResources(::Bedrock::JSONObject::MemoryPage*);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        AllocatedResources& operator=(AllocatedResources const&);
        AllocatedResources();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnkdd339e;
    ::ll::UntypedStorage<8, 16> mUnked5383;
    ::ll::UntypedStorage<8, 8>  mUnkfcf912;
    ::ll::UntypedStorage<8, 8>  mUnk375ac1;
    ::ll::UntypedStorage<8, 8>  mUnk93cf5a;
    ::ll::UntypedStorage<8, 8>  mUnk13462e;
    ::ll::UntypedStorage<4, 4>  mUnk3f1ac0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit Document(::Bedrock::JSONObject::DocumentOptions const& options);
#endif

    MCNAPI ~Document();

#if defined(LL_PLAT_A)
    MCNAPI void* _acquireNode(
        ::Bedrock::Intrusive::
            list<::Bedrock::JSONObject::NodeBase, ::Bedrock::JSONObject::NodeBase, ::Bedrock::JSONObject::NodeBase>&
                freeList,
        uint64  size,
        uint64  alignment
    );
#endif

    MCNAPI ::Bedrock::JSONObject::NodeBase* _createNode(::Bedrock::JSONObject::ValueWrapper const& value);

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::JSONObject::MemoryPage& _getMemoryPage();
#endif

    MCNAPI void _initialize();

    MCNAPI void _releaseNode(::Bedrock::JSONObject::NodeBase& node);

#if defined(LL_PLAT_A)
    MCNAPI void _setRoot(::Bedrock::JSONObject::NodeBase* base);
#endif

    MCNAPI ::Bedrock::JSONObject::ParseResult const& loadString(::std::string_view str);

#if defined(LL_PLAT_A)
    MCNAPI void reset();

    MCNAPI void setOptions(::Bedrock::JSONObject::DocumentOptions const& options);

    MCNAPI ::Bedrock::JSONObject::Node* setRoot(::Bedrock::JSONObject::ValueWrapper const& value);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void writeStream(::std::ostream& out, ::Bedrock::JSONObject::OutputOptions const& outputOptions) const;

    MCNAPI void writeString(::std::string& dest, ::Bedrock::JSONObject::OutputOptions const& outputOptions) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Document(::Bedrock::JSONObject::Document const&) = default;

    Document(::Bedrock::JSONObject::Document&&) = default;

#if !defined(LL_PLAT_A)
    explicit Document(::Bedrock::JSONObject::DocumentOptions const& options);
#endif

    ::Bedrock::JSONObject::Document& operator=(::Bedrock::JSONObject::Document const&) = default;

    ::Bedrock::JSONObject::Document& operator=(::Bedrock::JSONObject::Document&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Document();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Bedrock::JSONObject::DocumentOptions const& options);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Bedrock::JSONObject

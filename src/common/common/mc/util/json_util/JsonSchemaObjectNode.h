#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/move_only_function.h"
#include "mc/util/json_util/JsonSchemaNode_CanHaveChildren.h"

// auto generated forward declare list
// clang-format off
namespace FeatureLoading { struct FeatureRootParseContext; }
namespace Json { class Value; }
namespace JsonUtil { class EmptyClass; }
namespace JsonUtil { template <typename T0, typename T1> class JsonParseState; }
struct ActorEventResponseCollection;
struct BlockComponentGroupDescription;
struct BlockDescription;
struct EventResponseCollection;
// clang-format on

namespace JsonUtil {

template <typename T0, typename T1>
class JsonSchemaObjectNode : public ::JsonUtil::JsonSchemaNode_CanHaveChildren<::JsonUtil::EmptyClass, T1> {
public:
    // JsonSchemaObjectNode inner types define
#if !defined(LL_PLAT_A)
    using Base = ::JsonUtil::JsonSchemaNode_CanHaveChildren<::JsonUtil::EmptyClass, T1>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnke3bf75;
    ::ll::UntypedStorage<1, 1>                     mUnkfdffe5;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, T1>&
    setDocumentation(::std::string documentation) /*override*/;

    virtual ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, T1>&
    setDocumentation(::std::string documentation, ::std::string defaultValue) /*override*/;

    virtual bool canParse(::Json::Value const& root) const /*override*/;

    virtual bool
    _validate(::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, T1>& parseState, bool removeUnrecognizedFields) const
        /*override*/;

    virtual void _parseData(::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, T1>& parseState) const /*override*/;

    virtual ~JsonSchemaObjectNode() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit JsonSchemaObjectNode(
        ::brstd::move_only_function<void(::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, T1>&) const>
    );
#endif

#if defined(LL_PLAT_A)
    explicit JsonSchemaObjectNode(
        ::brstd::move_only_function<void(::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, T1>&) const>
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonSchemaObjectNode& operator=(JsonSchemaObjectNode const&);

    JsonSchemaObjectNode();

    JsonSchemaObjectNode(JsonSchemaObjectNode const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, T1>& $setDocumentation(::std::string documentation);

    MCNAPI ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, T1>&
    $setDocumentation(::std::string documentation, ::std::string defaultValue);

    MCNAPI bool $canParse(::Json::Value const& root) const;

    MCNAPI bool
    $_validate(::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, T1>& parseState, bool removeUnrecognizedFields) const;

    MCNAPI void $_parseData(::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, T1>& parseState) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace JsonUtil

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/debug/log/LogArea.h"
#include "mc/platform/brstd/move_only_function.h"
#include "mc/util/json_util/JsonSchemaNodeBase.h"

// auto generated forward declare list
// clang-format off
class HashedString;
class MinEngineVersion;
namespace Json { class Value; }
namespace JsonUtil { class EmptyClass; }
namespace JsonUtil { template <typename T0, typename T1> class JsonParseState; }
namespace JsonUtil { template <typename T0, typename T1> class JsonSchemaChildOptionBase; }
namespace JsonUtil { template <typename T0, typename T1> class JsonSchemaNodeChildSchemaOptions; }
struct ActorEventResponseCollection;
struct EventResponseCollection;
// clang-format on

namespace JsonUtil {

template <typename T0, typename T1>
class JsonSchemaNode : public ::JsonUtil::JsonSchemaNodeBase {
public:
    // JsonSchemaNode inner types define
#if !defined(LL_PLAT_A)
    using GenericInitializer =
        ::brstd::move_only_function<void(::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, T1>&) const>;
#endif

#if defined(LL_PLAT_A)
    using GenericInitializer =
        ::brstd::move_only_function<void(::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, T1>&) const>;
#endif

#if !defined(LL_PLAT_A)
    using _TLocalType = T1;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24>                    mUnk4ca373;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnk7d9c31;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnkb3a91a;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~JsonSchemaNode() /*override*/;

    virtual ::JsonUtil::JsonSchemaNode<::JsonUtil::EmptyClass, T1>& setDocumentation(::std::string documentation);

    virtual ::JsonUtil::JsonSchemaNode<::JsonUtil::EmptyClass, T1>&
    setDocumentation(::std::string documentation, ::std::string defaultValue);

    virtual void parse(::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, T1>& parseState) const;

    virtual void parse(
        ::JsonUtil::EmptyClass& parentParseState,
        ::LogArea               area,
        ::std::string const&    name,
        ::Json::Value const&    node
    ) const;

    virtual bool canParse(::Json::Value const& root) const = 0;

    virtual bool _validate(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, T1>& parseState,
        bool                                                    removeUnrecognizedFields
    ) const = 0;

    virtual void _parseData(::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, T1>& parseState) const = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::JsonUtil::JsonSchemaChildOptionBase<::JsonUtil::EmptyClass, T1> const* findChildSchema(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, T1>& parseState,
        ::std::string const&                                    childName,
        ::Json::Value const&                                    childValue,
        bool                                                    removeUnrecognizedFields
    ) const;

    MCNAPI ::JsonUtil::JsonSchemaNodeChildSchemaOptions<::JsonUtil::EmptyClass, T1>&
    getChildSchemaOptions(::HashedString const& nameRegExStr, bool isRequired);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonSchemaNode() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonSchemaNode& operator=(JsonSchemaNode const&);

    JsonSchemaNode(JsonSchemaNode const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::JsonUtil::JsonSchemaNode<::JsonUtil::EmptyClass, T1>& $setDocumentation(::std::string documentation);

    MCNAPI ::JsonUtil::JsonSchemaNode<::JsonUtil::EmptyClass, T1>&
    $setDocumentation(::std::string documentation, ::std::string defaultValue);

    MCNAPI void $parse(::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, T1>& parseState) const;

    MCNAPI void $parse(
        ::JsonUtil::EmptyClass& parentParseState,
        ::LogArea               area,
        ::std::string const&    name,
        ::Json::Value const&    node
    ) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class JsonSchemaNode<::JsonUtil::EmptyClass, ::ActorEventResponseCollection> : public ::JsonUtil::JsonSchemaNodeBase {
public:
    // JsonSchemaNode<JsonUtil::EmptyClass, ActorEventResponseCollection> inner types define
#if !defined(LL_PLAT_A)
    using GenericInitializer = ::brstd::move_only_function<
        void(::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::ActorEventResponseCollection>&) const>;
#endif
#if defined(LL_PLAT_A)
    using GenericInitializer = ::brstd::move_only_function<
        void(::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::ActorEventResponseCollection>&) const>;
#endif

#if !defined(LL_PLAT_A)
    using _TLocalType = ::ActorEventResponseCollection;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24>                    mUnk4ca373;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnk7d9c31;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnkb3a91a;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~JsonSchemaNode() /*override*/;

    virtual ::JsonUtil::JsonSchemaNode<::JsonUtil::EmptyClass, ::ActorEventResponseCollection>&
    setDocumentation(::std::string documentation);

    virtual ::JsonUtil::JsonSchemaNode<::JsonUtil::EmptyClass, ::ActorEventResponseCollection>&
    setDocumentation(::std::string documentation, ::std::string defaultValue);

    virtual void
    parse(::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::ActorEventResponseCollection>& parseState) const;

    virtual void parse(
        ::JsonUtil::EmptyClass& parentParseState,
        ::LogArea               area,
        ::std::string const&    name,
        ::Json::Value const&    node
    ) const;

    virtual bool canParse(::Json::Value const& root) const = 0;

    virtual bool _validate(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::ActorEventResponseCollection>& parseState,
        bool                                                                                removeUnrecognizedFields
    ) const = 0;

    virtual void _parseData(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::ActorEventResponseCollection>& parseState
    ) const = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::JsonUtil::JsonSchemaChildOptionBase<::JsonUtil::EmptyClass, ::ActorEventResponseCollection> const*
    findChildSchema(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::ActorEventResponseCollection>& parseState,
        ::std::string const&                                                                childName,
        ::Json::Value const&                                                                childValue,
        bool                                                                                removeUnrecognizedFields
    ) const;

    MCNAPI ::JsonUtil::JsonSchemaNodeChildSchemaOptions<::JsonUtil::EmptyClass, ::ActorEventResponseCollection>&
    getChildSchemaOptions(::HashedString const& nameRegExStr, bool isRequired);

#if !defined(LL_PLAT_A)
    MCNAPI void parse(
        ::Json::Value const&            root,
        ::ActorEventResponseCollection& initialContextObject,
        ::MinEngineVersion const&       minEngineVersion,
        ::std::string                   sourceFilenameWithExtension
    ) const;

    MCNAPI bool validate(
        ::Json::Value const&      node,
        ::MinEngineVersion const& minEngineVersion,
        bool                      removeUnrecognizedFields
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void parse(
        ::LogArea                       area,
        ::Json::Value const&            root,
        ::ActorEventResponseCollection& initialContextObject,
        ::MinEngineVersion const&       minEngineVersion,
        ::std::string                   sourceFilenameWithExtension
    ) const;

    MCNAPI bool validate(
        ::LogArea                 area,
        ::Json::Value const&      node,
        ::MinEngineVersion const& minEngineVersion,
        bool                      removeUnrecognizedFields
    ) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonSchemaNode() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonSchemaNode& operator=(JsonSchemaNode const&);
    JsonSchemaNode(JsonSchemaNode const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::JsonUtil::JsonSchemaNode<::JsonUtil::EmptyClass, ::ActorEventResponseCollection>&
    $setDocumentation(::std::string documentation);

    MCNAPI ::JsonUtil::JsonSchemaNode<::JsonUtil::EmptyClass, ::ActorEventResponseCollection>&
    $setDocumentation(::std::string documentation, ::std::string defaultValue);

    MCNAPI void
    $parse(::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::ActorEventResponseCollection>& parseState) const;

    MCNAPI void $parse(
        ::JsonUtil::EmptyClass& parentParseState,
        ::LogArea               area,
        ::std::string const&    name,
        ::Json::Value const&    node
    ) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class JsonSchemaNode<::JsonUtil::EmptyClass, ::EventResponseCollection> : public ::JsonUtil::JsonSchemaNodeBase {
public:
    // JsonSchemaNode<JsonUtil::EmptyClass, EventResponseCollection> inner types define
#if !defined(LL_PLAT_A)
    using GenericInitializer =
        ::brstd::move_only_function<void(::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::EventResponseCollection>&)
                                        const>;
#endif
#if defined(LL_PLAT_A)
    using GenericInitializer =
        ::brstd::move_only_function<void(::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::EventResponseCollection>&)
                                        const>;
#endif

#if !defined(LL_PLAT_A)
    using _TLocalType = ::EventResponseCollection;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24>                    mUnk4ca373;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnk7d9c31;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnkb3a91a;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~JsonSchemaNode() /*override*/;

    virtual ::JsonUtil::JsonSchemaNode<::JsonUtil::EmptyClass, ::EventResponseCollection>&
    setDocumentation(::std::string documentation);

    virtual ::JsonUtil::JsonSchemaNode<::JsonUtil::EmptyClass, ::EventResponseCollection>&
    setDocumentation(::std::string documentation, ::std::string defaultValue);

    virtual void parse(::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::EventResponseCollection>& parseState) const;

    virtual void parse(
        ::JsonUtil::EmptyClass& parentParseState,
        ::LogArea               area,
        ::std::string const&    name,
        ::Json::Value const&    node
    ) const;

    virtual bool canParse(::Json::Value const& root) const = 0;

    virtual bool _validate(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::EventResponseCollection>& parseState,
        bool                                                                           removeUnrecognizedFields
    ) const = 0;

    virtual void
    _parseData(::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::EventResponseCollection>& parseState) const = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::JsonUtil::JsonSchemaChildOptionBase<::JsonUtil::EmptyClass, ::EventResponseCollection> const*
    findChildSchema(
        ::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::EventResponseCollection>& parseState,
        ::std::string const&                                                           childName,
        ::Json::Value const&                                                           childValue,
        bool                                                                           removeUnrecognizedFields
    ) const;

    MCNAPI ::JsonUtil::JsonSchemaNodeChildSchemaOptions<::JsonUtil::EmptyClass, ::EventResponseCollection>&
    getChildSchemaOptions(::HashedString const& nameRegExStr, bool isRequired);

    MCNAPI void parse(
        ::LogArea                  area,
        ::Json::Value const&       root,
        ::EventResponseCollection& initialContextObject,
        ::MinEngineVersion const&  minEngineVersion,
        ::std::string              sourceFilenameWithExtension
    ) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonSchemaNode() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonSchemaNode& operator=(JsonSchemaNode const&);
    JsonSchemaNode(JsonSchemaNode const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::JsonUtil::JsonSchemaNode<::JsonUtil::EmptyClass, ::EventResponseCollection>&
    $setDocumentation(::std::string documentation);

    MCNAPI ::JsonUtil::JsonSchemaNode<::JsonUtil::EmptyClass, ::EventResponseCollection>&
    $setDocumentation(::std::string documentation, ::std::string defaultValue);

    MCNAPI void $parse(::JsonUtil::JsonParseState<::JsonUtil::EmptyClass, ::EventResponseCollection>& parseState) const;

    MCNAPI void $parse(
        ::JsonUtil::EmptyClass& parentParseState,
        ::LogArea               area,
        ::std::string const&    name,
        ::Json::Value const&    node
    ) const;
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

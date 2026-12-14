#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/world/actor/ActorType.h"

// auto generated forward declare list
// clang-format off
class BedrockLoadContext;
namespace cereal { class SerializerContext; }
// clang-format on

struct ActorDefinitionIdentifier {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string  mNamespace;
    ::std::string  mIdentifier;
    ::std::string  mInitEvent;
    ::std::string  mFullName;
    ::HashedString mCanonicalName;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ActorDefinitionIdentifier();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) explicit ActorDefinitionIdentifier(char const* fullName);

    LL_PLATVAL_CA(MCAPI, MCNAPI) explicit ActorDefinitionIdentifier(::std::string const& fullName);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ActorDefinitionIdentifier(::std::string nameSpace, ::std::string identifier, ::std::string initEvent);

    LL_PLATVAL_CA(MCAPI, MCNAPI) explicit ActorDefinitionIdentifier(::std::string_view fullName);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ActorDefinitionIdentifier(::ActorType type, ::std::string initEvent);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ActorDefinitionIdentifier(::ActorDefinitionIdentifier const& other);

#if defined(LL_PLAT_A)
    MCNAPI ActorDefinitionIdentifier(::ActorDefinitionIdentifier&& other);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~ActorDefinitionIdentifier();

#if defined(LL_PLAT_A)
    MCNAPI ::ActorType _getLegacyActorType() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void _initialize();

#if defined(LL_PLAT_A)
    MCNAPI ::HashedString const& getCanonicalHash() const;

    MCNAPI ::std::string const& getCanonicalName() const;

    MCNAPI ::std::string const& getFullName() const;

    MCNAPI ::std::string const& getIdentifier() const;

    MCNAPI ::std::string const& getInitEvent() const;

    MCNAPI void initialize(::std::string const& fullName);

    MCNAPI void
    initialize(::std::string const& nameSpace, ::std::string const& identifier, ::std::string const& initEvent);

    MCNAPI bool isEmpty() const;
#endif

    MCNAPI bool isVanilla() const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::strong_ordering operator<=>(::ActorDefinitionIdentifier const& other) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ActorDefinitionIdentifier& operator=(::ActorDefinitionIdentifier const& other);

    MCNAPI bool operator==(::ActorDefinitionIdentifier const& other) const;

#if defined(LL_PLAT_A)
    MCNAPI void setIdentifier(::std::string const& identifier);

    MCNAPI void setInitEvent(::std::string const& initEvent);
#endif

    MCNAPI void setter(
        ::std::string const&               str,
        ::BedrockLoadContext               context,
        ::cereal::SerializerContext const& serializerContext
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ActorDefinitionIdentifier() = default;

    ActorDefinitionIdentifier(::ActorDefinitionIdentifier&& other) = default;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void _extractIdentifier(::std::string const& name, ::ActorDefinitionIdentifier& id);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(char const* fullName);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::std::string const& fullName);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void* $constructor(::std::string nameSpace, ::std::string identifier, ::std::string initEvent);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::std::string_view fullName);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::ActorType type, ::std::string initEvent);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::ActorDefinitionIdentifier const& other);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ActorDefinitionIdentifier&& other);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $destructor();
    // NOLINTEND
};
#if !defined(LL_PLAT_A)

// clang-format off
template <>
MCAPI ::ll::type_id_ref Bedrock::typeid_storage_impl<class CommandRegistry, ::ActorDefinitionIdentifier const*>();
// clang-format on
#endif

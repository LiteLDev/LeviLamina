#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/util/AssetType.h"

// auto generated forward declare list
// clang-format off
class BedrockLoadContext;
namespace cereal { class SerializerContext; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes {

template <::SharedTypes::AssetType T0>
struct Reference {};

template <>
struct Reference<(::SharedTypes::AssetType)-1> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mValue;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::Reference<(::SharedTypes::AssetType)-1> operator=(::std::string const& rhs);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Reference() = default;

    explicit Reference(char const*);

    explicit Reference(::std::string const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
#endif
    // NOLINTEND
};

template <>
struct Reference<(::SharedTypes::AssetType)0> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mValue;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~Reference();

    MCNAPI ::SharedTypes::Reference<(::SharedTypes::AssetType)0> operator=(::std::string const& rhs);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Reference() = default;

    explicit Reference(char const*);

    explicit Reference(::std::string const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);

    MCNAPI static void
    fromString(::SharedTypes::Reference<(::SharedTypes::AssetType)0>& instance, ::std::string const& str);

    MCNAPI static void referenceFromString(
        ::SharedTypes::Reference<(::SharedTypes::AssetType)0>& instance,
        ::std::string const&                                   str,
        ::BedrockLoadContext                                   context,
        ::cereal::SerializerContext const&                     serializerContext
    );

    MCNAPI static ::std::string toString(::SharedTypes::Reference<(::SharedTypes::AssetType)0> const& instance);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
struct Reference<(::SharedTypes::AssetType)10> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mValue;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~Reference();

    MCNAPI ::SharedTypes::Reference<(::SharedTypes::AssetType)10> operator=(::std::string const& rhs);
#endif

    MCNAPI bool operator==(::SharedTypes::Reference<(::SharedTypes::AssetType)10> const& other) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Reference() = default;

    explicit Reference(char const*);

    explicit Reference(::std::string const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);

    MCNAPI static void
    fromString(::SharedTypes::Reference<(::SharedTypes::AssetType)10>& instance, ::std::string const& str);

    MCNAPI static void referenceFromString(
        ::SharedTypes::Reference<(::SharedTypes::AssetType)10>& instance,
        ::std::string const&                                    str,
        ::BedrockLoadContext                                    context,
        ::cereal::SerializerContext const&                      serializerContext
    );

    MCNAPI static ::std::string toString(::SharedTypes::Reference<(::SharedTypes::AssetType)10> const& instance);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
struct Reference<(::SharedTypes::AssetType)11> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mValue;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~Reference();

    MCNAPI ::SharedTypes::Reference<(::SharedTypes::AssetType)11> operator=(::std::string const& rhs);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Reference() = default;

    explicit Reference(char const*);

    explicit Reference(::std::string const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);

    MCNAPI static void
    fromString(::SharedTypes::Reference<(::SharedTypes::AssetType)11>& instance, ::std::string const& str);

    MCNAPI static void referenceFromString(
        ::SharedTypes::Reference<(::SharedTypes::AssetType)11>& instance,
        ::std::string const&                                    str,
        ::BedrockLoadContext                                    context,
        ::cereal::SerializerContext const&                      serializerContext
    );

    MCNAPI static ::std::string toString(::SharedTypes::Reference<(::SharedTypes::AssetType)11> const& instance);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
struct Reference<(::SharedTypes::AssetType)12> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mValue;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::Reference<(::SharedTypes::AssetType)12> operator=(::std::string const& rhs);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Reference() = default;

    explicit Reference(char const*);

    explicit Reference(::std::string const&);
    // NOLINTEND
};

template <>
struct Reference<(::SharedTypes::AssetType)13> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mValue;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::Reference<(::SharedTypes::AssetType)13> operator=(::std::string const& rhs);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Reference() = default;

    explicit Reference(char const*);

    explicit Reference(::std::string const&);
    // NOLINTEND
};

template <>
struct Reference<(::SharedTypes::AssetType)15> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mValue;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~Reference();

    MCNAPI ::SharedTypes::Reference<(::SharedTypes::AssetType)15> operator=(::std::string const& rhs);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Reference() = default;

    explicit Reference(char const*);

    explicit Reference(::std::string const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
struct Reference<(::SharedTypes::AssetType)16> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mValue;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::Reference<(::SharedTypes::AssetType)16> operator=(::std::string const& rhs);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Reference() = default;

    explicit Reference(char const*);

    explicit Reference(::std::string const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND
};

template <>
struct Reference<(::SharedTypes::AssetType)18> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mValue;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::Reference<(::SharedTypes::AssetType)18> operator=(::std::string const& rhs);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Reference() = default;

    explicit Reference(char const*);

    explicit Reference(::std::string const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);

    MCNAPI static void
    fromString(::SharedTypes::Reference<(::SharedTypes::AssetType)18>& instance, ::std::string const& str);

    MCNAPI static void referenceFromString(
        ::SharedTypes::Reference<(::SharedTypes::AssetType)18>& instance,
        ::std::string const&                                    str,
        ::BedrockLoadContext                                    context,
        ::cereal::SerializerContext const&                      serializerContext
    );

    MCNAPI static ::std::string toString(::SharedTypes::Reference<(::SharedTypes::AssetType)18> const& instance);
    // NOLINTEND
};

template <>
struct Reference<(::SharedTypes::AssetType)19> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mValue;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::Reference<(::SharedTypes::AssetType)19> operator=(::std::string const& rhs);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Reference() = default;

    explicit Reference(char const*);

    explicit Reference(::std::string const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
#endif
    // NOLINTEND
};

template <>
struct Reference<(::SharedTypes::AssetType)1> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mValue;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~Reference();

    MCNAPI ::SharedTypes::Reference<(::SharedTypes::AssetType)1> operator=(::std::string const& rhs);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Reference() = default;

    explicit Reference(char const*);

    explicit Reference(::std::string const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);

    MCNAPI static void
    fromString(::SharedTypes::Reference<(::SharedTypes::AssetType)1>& instance, ::std::string const& str);

    MCNAPI static void referenceFromString(
        ::SharedTypes::Reference<(::SharedTypes::AssetType)1>& instance,
        ::std::string const&                                   str,
        ::BedrockLoadContext                                   context,
        ::cereal::SerializerContext const&                     serializerContext
    );

    MCNAPI static ::std::string toString(::SharedTypes::Reference<(::SharedTypes::AssetType)1> const& instance);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
struct Reference<(::SharedTypes::AssetType)20> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mValue;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~Reference();

    MCNAPI ::SharedTypes::Reference<(::SharedTypes::AssetType)20> operator=(::std::string const& rhs);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Reference() = default;

    explicit Reference(char const*);

    explicit Reference(::std::string const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);

    MCNAPI static void
    fromString(::SharedTypes::Reference<(::SharedTypes::AssetType)20>& instance, ::std::string const& str);

    MCNAPI static void referenceFromString(
        ::SharedTypes::Reference<(::SharedTypes::AssetType)20>& instance,
        ::std::string const&                                    str,
        ::BedrockLoadContext                                    context,
        ::cereal::SerializerContext const&                      serializerContext
    );

    MCNAPI static ::std::string toString(::SharedTypes::Reference<(::SharedTypes::AssetType)20> const& instance);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
struct Reference<(::SharedTypes::AssetType)23> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mValue;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::Reference<(::SharedTypes::AssetType)23> operator=(::std::string const& rhs);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Reference() = default;

    explicit Reference(char const*);

    explicit Reference(::std::string const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND
};

template <>
struct Reference<(::SharedTypes::AssetType)24> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mValue;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::Reference<(::SharedTypes::AssetType)24> operator=(::std::string const& rhs);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Reference() = default;

    explicit Reference(char const*);

    explicit Reference(::std::string const&);
    // NOLINTEND
};

template <>
struct Reference<(::SharedTypes::AssetType)2> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mValue;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::Reference<(::SharedTypes::AssetType)2> operator=(::std::string const& rhs);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Reference() = default;

    explicit Reference(char const*);

    explicit Reference(::std::string const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND
};

template <>
struct Reference<(::SharedTypes::AssetType)3> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mValue;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::Reference<(::SharedTypes::AssetType)3> operator=(::std::string const& rhs);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Reference() = default;

    explicit Reference(char const*);

    explicit Reference(::std::string const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);

    MCNAPI static void
    fromString(::SharedTypes::Reference<(::SharedTypes::AssetType)3>& instance, ::std::string const& str);

    MCNAPI static void referenceFromString(
        ::SharedTypes::Reference<(::SharedTypes::AssetType)3>& instance,
        ::std::string const&                                   str,
        ::BedrockLoadContext                                   context,
        ::cereal::SerializerContext const&                     serializerContext
    );

    MCNAPI static ::std::string toString(::SharedTypes::Reference<(::SharedTypes::AssetType)3> const& instance);
    // NOLINTEND
};

template <>
struct Reference<(::SharedTypes::AssetType)4> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mValue;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::Reference<(::SharedTypes::AssetType)4> operator=(::std::string const& rhs);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Reference() = default;

    explicit Reference(char const*);

    explicit Reference(::std::string const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);

    MCNAPI static void
    fromString(::SharedTypes::Reference<(::SharedTypes::AssetType)4>& instance, ::std::string const& str);

    MCNAPI static void referenceFromString(
        ::SharedTypes::Reference<(::SharedTypes::AssetType)4>& instance,
        ::std::string const&                                   str,
        ::BedrockLoadContext                                   context,
        ::cereal::SerializerContext const&                     serializerContext
    );

    MCNAPI static ::std::string toString(::SharedTypes::Reference<(::SharedTypes::AssetType)4> const& instance);
    // NOLINTEND
};

template <>
struct Reference<(::SharedTypes::AssetType)5> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mValue;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::Reference<(::SharedTypes::AssetType)5> operator=(::std::string const& rhs);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Reference() = default;

    explicit Reference(char const*);

    explicit Reference(::std::string const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);

    MCNAPI static ::std::string toString(::SharedTypes::Reference<(::SharedTypes::AssetType)5> const& instance);
    // NOLINTEND
};

template <>
struct Reference<(::SharedTypes::AssetType)6> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mValue;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~Reference();

    MCNAPI ::SharedTypes::Reference<(::SharedTypes::AssetType)6> operator=(::std::string const& rhs);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Reference() = default;

    explicit Reference(char const*);

    explicit Reference(::std::string const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);

    MCNAPI static void
    fromString(::SharedTypes::Reference<(::SharedTypes::AssetType)6>& instance, ::std::string const& str);

    MCNAPI static void referenceFromString(
        ::SharedTypes::Reference<(::SharedTypes::AssetType)6>& instance,
        ::std::string const&                                   str,
        ::BedrockLoadContext                                   context,
        ::cereal::SerializerContext const&                     serializerContext
    );

    MCNAPI static ::std::string toString(::SharedTypes::Reference<(::SharedTypes::AssetType)6> const& instance);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
struct Reference<(::SharedTypes::AssetType)7> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mValue;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~Reference();

    MCNAPI ::SharedTypes::Reference<(::SharedTypes::AssetType)7> operator=(::std::string const& rhs);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Reference() = default;

    explicit Reference(char const*);

    explicit Reference(::std::string const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);

    MCNAPI static void
    fromString(::SharedTypes::Reference<(::SharedTypes::AssetType)7>& instance, ::std::string const& str);

    MCNAPI static void referenceFromString(
        ::SharedTypes::Reference<(::SharedTypes::AssetType)7>& instance,
        ::std::string const&                                   str,
        ::BedrockLoadContext                                   context,
        ::cereal::SerializerContext const&                     serializerContext
    );

    MCNAPI static ::std::string toString(::SharedTypes::Reference<(::SharedTypes::AssetType)7> const& instance);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
struct Reference<(::SharedTypes::AssetType)8> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mValue;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::Reference<(::SharedTypes::AssetType)8> operator=(::std::string const& rhs);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Reference() = default;

    explicit Reference(char const*);

    explicit Reference(::std::string const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND
};

template <>
struct Reference<(::SharedTypes::AssetType)9> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mValue;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::Reference<(::SharedTypes::AssetType)9> operator=(::std::string const& rhs);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Reference() = default;

    explicit Reference(char const*);

    explicit Reference(::std::string const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND
};

} // namespace SharedTypes

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/cereal/schema/dynamic/NullType.h"

namespace cereal {

class DynamicValue {
public:
    // DynamicValue inner types define
    enum class Type : int {
        null    = 0,
        boolean = 1,
        integer = 2,
        number  = 3,
        string  = 4,
        array   = 5,
        object  = 6,
    };

    using Array = ::std::vector<::cereal::DynamicValue>;

    using Bool = bool;

    using Integer = int64;

#if !defined(LL_PLAT_A)
    using Null = ::cereal::NullType;
#endif

    using Number = double;

    using Object = ::std::unordered_map<::std::string, ::cereal::DynamicValue>;

    using String = ::std::string;

    using Variant = ::std::variant<
        ::cereal::NullType,
        bool,
        int64,
        double,
        ::std::string,
        ::std::vector<::cereal::DynamicValue>,
        ::std::unordered_map<::std::string, ::cereal::DynamicValue>>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<
        ::cereal::NullType,
        bool,
        int64,
        double,
        ::std::string,
        ::std::vector<::cereal::DynamicValue>,
        ::std::unordered_map<::std::string, ::cereal::DynamicValue>>
        mValue;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCAPI ~DynamicValue();

    MCNAPI ::std::vector<::cereal::DynamicValue>& asArray();

    MCAPI ::std::vector<::cereal::DynamicValue> const& asArray() const;

    MCNAPI bool const& asBool() const;

    MCNAPI int64 const& asInteger() const;

    MCNAPI double const& asNumber() const;

    MCNAPI ::std::unordered_map<::std::string, ::cereal::DynamicValue>& asObject();

    MCAPI ::std::unordered_map<::std::string, ::cereal::DynamicValue> const& asObject() const;

    MCNAPI ::std::string& asString();

    MCAPI ::std::string const& asString() const;
#endif

    MCNAPI bool hasMember(::std::string const& member) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) uint64 hash() const;

    LL_PLATVAL_CA(MCNAPI, MCAPI) bool operator==(::cereal::DynamicValue const& other) const;

#if defined(LL_PLAT_A)
    MCAPI ::cereal::DynamicValue& operator[](::std::string const& member);

    MCNAPI ::cereal::DynamicValue const& operator[](::std::string const& member) const;

    MCNAPI ::cereal::DynamicValue::Type type() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DynamicValue() = default;

    DynamicValue(::cereal::DynamicValue const&) = default;

    DynamicValue(::cereal::DynamicValue&&) = default;

#if !defined(LL_PLAT_A)
    ~DynamicValue() = default;
#endif

    ::cereal::DynamicValue& operator=(::cereal::DynamicValue const&) = default;

    ::cereal::DynamicValue& operator=(::cereal::DynamicValue&&) = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace cereal

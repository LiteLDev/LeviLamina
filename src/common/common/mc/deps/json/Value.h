#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/json/ValueType.h"

// auto generated forward declare list
// clang-format off
namespace Json { class ValueConstIterator; }
namespace Json { class ValueIterator; }
// clang-format on

namespace Json {

class Value {
public:
    // Value inner types declare
    // clang-format off
    class CZString;
    struct CZStringCompare;
    // clang-format on

    // Value inner types define
    class CZString {
    public:
        // member variables
        // NOLINTBEGIN
        char* cstr_;
        // NOLINTEND

    public:
        bool operator<(CZString const& other) const {
            if (cstr_) {
                return strcmp(cstr_, other.cstr_) < 0;
            }
            return false;
        }
        template <size_t N>
        bool operator<(char const (&other)[N]) const {
            return operator<(std::string_view{other, N - 1});
        }
        bool operator<(std::string_view other) const {
            if (cstr_) {
                return cstr_ < other;
            }
            return false;
        }

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI CZString();

        MCNAPI explicit CZString(char const* cstr);

        MCNAPI CZString(::Json::Value::CZString&& other);

        MCNAPI CZString(::Json::Value::CZString const& other);

        MCNAPI CZString(char* cstr, bool duplicate);

        MCNAPI char const* c_str() const;

        MCNAPI ~CZString();
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
        MCNAPI void* $constructor();

        MCNAPI void* $constructor(char const* cstr);

        MCNAPI void* $constructor(::Json::Value::CZString&& other);

        MCNAPI void* $constructor(::Json::Value::CZString const& other);

        MCNAPI void* $constructor(char* cstr, bool duplicate);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct CZStringCompare {
    public:
        // CZStringCompare inner types define
        using is_transparent = void;

    public:
        template <class T>
        constexpr auto operator()(CZString const& l, T const& r) const {
            return l < r;
        }
        template <class T>
        constexpr auto operator()(T const& l, CZString const& r) const {
            return l < r;
        }
    };

    union ValueHolder {
    public:
        // member variables
        // NOLINTBEGIN
        int64                                                                               int_;
        uint64                                                                              uint_;
        double                                                                              real_;
        bool                                                                                bool_;
        ::Json::Value::CZString*                                                            string_;
        ::std::map<::Json::Value::CZString, ::Json::Value, ::Json::Value::CZStringCompare>* map_;
        ::std::vector<::Json::Value*>*                                                      array_;
        // NOLINTEND
    };
    using ArrayIndex = uint;

    using ArrayValues = ::std::vector<::Json::Value*>;

    using Int = int;

    using Int64 = int64;

    using LargestInt = int64;

    using LargestUInt = uint64;

    using Members = ::std::vector<::std::string>;

    using ObjectValues = ::std::map<::Json::Value::CZString, ::Json::Value, ::Json::Value::CZStringCompare>;

    using UInt = uint;

    using UInt64 = uint64;

    using const_iterator = ::Json::ValueConstIterator;

    using iterator = ::Json::ValueIterator;

public:
    // member variables
    // NOLINTBEGIN
    ::Json::Value::ValueHolder value_;
    ::Json::ValueType          type_;
    // NOLINTEND

public:
    using enum ::Json::ValueType;
    static constexpr LargestInt  minLargestInt        = LargestInt(~(LargestUInt(-1) / 2));
    static constexpr LargestInt  maxLargestInt        = LargestInt(LargestUInt(-1) / 2);
    static constexpr LargestUInt maxLargestUInt       = LargestUInt(-1);
    static constexpr Int         minInt               = Int(~(UInt(-1) / 2));
    static constexpr Int         maxInt               = Int(UInt(-1) / 2);
    static constexpr UInt        maxUInt              = UInt(-1);
    static constexpr Int64       minInt64             = Int64(~(UInt64(-1) / 2));
    static constexpr Int64       maxInt64             = Int64(UInt64(-1) / 2);
    static constexpr UInt64      maxUInt64            = UInt64(-1);
    static constexpr UInt        defaultRealPrecision = 17;
    static constexpr double      maxUInt64AsDouble    = 18446744073709551615.0;

    static bool IsIntegral(double d) {
        double integral_part;
        return modf(d, &integral_part) == 0.0;
    }

public:
    ValueType type() const { return type_; }

    operator bool() const { return !isNull(); }

    bool isNull() const { return type() == NullValue; }

    bool isBool() const { return type() == BooleanValue; }

    bool isInt() const {
        switch (type()) {
        case IntValue:
            return value_.int_ >= minInt && value_.int_ <= maxInt;
        case UintValue:
            return value_.uint_ <= UInt(maxInt);
        case RealValue:
            return value_.real_ >= minInt && value_.real_ <= maxInt && IsIntegral(value_.real_);
        default:
            break;
        }
        return false;
    }

    bool isUInt() const {
        switch (type()) {
        case IntValue:
            return value_.int_ >= 0 && LargestUInt(value_.int_) <= LargestUInt(maxUInt);
        case UintValue:
            return value_.uint_ <= maxUInt;
        case RealValue:
            return value_.real_ >= 0 && value_.real_ <= maxUInt && IsIntegral(value_.real_);
        default:
            break;
        }
        return false;
    }

    bool isInt64() const {
        switch (type()) {
        case IntValue:
            return true;
        case UintValue:
            return value_.uint_ <= UInt64(maxInt64);
        case RealValue:
            return value_.real_ > double(minInt64) && value_.real_ < double(maxInt64) && IsIntegral(value_.real_);
        default:
            break;
        }
        return false;
    }

    bool isUInt64() const {
        switch (type()) {
        case IntValue:
            return value_.int_ >= 0;
        case UintValue:
            return true;
        case RealValue:
            return value_.real_ >= 0 && value_.real_ < maxUInt64AsDouble && IsIntegral(value_.real_);
        default:
            break;
        }
        return false;
    }

    bool isIntegral() const {
        switch (type()) {
        case IntValue:
        case UintValue:
            return true;
        case RealValue:
            return value_.real_ > double(minInt64) && value_.real_ < maxUInt64AsDouble && IsIntegral(value_.real_);
        default:
            break;
        }
        return false;
    }

    bool isDouble() const { return type() == IntValue || type() == UintValue || type() == RealValue; }

    bool isNumeric() const { return isDouble(); }

    bool isString() const { return type() == StringValue; }

    bool isArray() const { return type() == ArrayValue; }

    bool isObject() const { return type() == ObjectValue; }

    Int64 asInt64(Int64 defaultValue = 0) const {
        switch (type()) {
        case IntValue:
            return Int64(value_.int_);
        case UintValue:
            return isInt64() ? Int64(value_.uint_) : defaultValue;
        case RealValue:
            return isInt64() ? Int64(value_.real_) : defaultValue;
        case NullValue:
            return 0;
        case BooleanValue:
            return value_.bool_ ? 1 : 0;
        default:
            break;
        }
        return defaultValue;
    }

    UInt64 asUInt64(UInt64 defaultValue = 0) const {
        switch (type()) {
        case IntValue:
            return isUInt64() ? UInt64(value_.int_) : defaultValue;
        case UintValue:
            return UInt64(value_.uint_);
        case RealValue:
            return isUInt64() ? UInt64(value_.real_) : defaultValue;
        case NullValue:
            return 0;
        case BooleanValue:
            return value_.bool_ ? 1 : 0;
        default:
            break;
        }
        return defaultValue;
    }

#if !defined(LL_PLAT_A)
    Value&       operator[](char const* key) { return operator[](std::string{key}); }
    Value&       operator[](int key) { return operator[](uint(key)); }
    Value const& operator[](uint key) const { return operator[](int(key)); }
#endif

    Value(Int value) : Value(IntValue) { value_.int_ = value; }
    Value(UInt value) : Value(UintValue) { value_.uint_ = value; }

    Value(Int64 value) : Value(IntValue) { value_.int_ = value; }
    Value(UInt64 value) : Value(UintValue) { value_.uint_ = value; }

    Value(double value) : Value(RealValue) { value_.real_ = value; }
    Value(bool value) : Value(BooleanValue) { value_.bool_ = value; }

public:
    // member functions
    // NOLINTBEGIN
    MCAPI Value(::Json::Value&& other);

    MCAPI Value(::Json::Value const& other);

    MCNAPI explicit Value(::Json::Value::CZString* str);

    MCAPI Value(::Json::ValueType type = NullValue);

    LL_PLATVAL_CA(MCAPI, MCNAPI) Value(char const* value);

    LL_PLATVAL_CA(MCAPI, MCNAPI) Value(::std::string const& value);

    MCNAPI ::std::vector<::Json::Value*>* _copyArray(::std::vector<::Json::Value*> const& values);

    MCNAPI void _insert(::Json::Value::CZString&& key, ::Json::Value&& value, bool overwrite);

    MCNAPI ::Json::Value& _resolveReference(char const* key);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Json::Value& append(::Json::Value&& value);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Json::Value& append(::Json::Value const& value);

    MCAPI bool asBool(bool defaultValue) const;

    MCNAPI char const* asCString() const;

    MCAPI double asDouble(double defaultValue) const;

    MCNAPI float asFloat(float defaultValue) const;

    MCAPI int asInt(int defaultValue) const;

    MCNAPI int64 asLargestInt() const;

    MCNAPI uint64 asLargestUInt() const;

    MCAPI ::std::string asString(::std::string const& defaultValue) const;

    MCNAPI uint asUInt(uint defaultValue) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::Json::ValueConstIterator begin() const;

    MCNAPI ::Json::ValueIterator begin();

    MCNAPI void clear();

    MCNAPI int compare(::Json::Value const& other) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool empty() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::Json::ValueConstIterator end() const;

    MCNAPI ::Json::ValueIterator end();

    MCNAPI ::Json::Value get(uint index, ::Json::Value const& defaultValue) const;

    MCNAPI ::Json::Value get(::std::string const& key, ::Json::Value const& defaultValue) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Json::Value get(char const* key, ::Json::Value const& defaultValue) const;

    MCAPI ::std::vector<::std::string> getMemberNames() const;

    MCNAPI bool isConvertibleTo(::Json::ValueType other) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isMember(::std::string const& key) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isMember(char const* key) const;

#ifdef LL_PLAT_C
    MCNAPI bool isValidIndex(uint index) const;

    MCNAPI bool operator!() const;
#endif

    MCNAPI bool operator!=(::Json::Value const& other) const;

    MCNAPI bool operator<(::Json::Value const& other) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Json::Value& operator=(::Json::Value&& other);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Json::Value& operator=(::Json::Value const& other);

    MCNAPI bool operator==(::Json::Value const& other) const;

    MCNAPI bool operator>(::Json::Value const& other) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Json::Value const& operator[](int index) const;

    MCAPI ::Json::Value const& operator[](::std::string const& key) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Json::Value const& operator[](char const* key) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Json::Value& operator[](uint index);

#if defined(LL_PLAT_A)
    MCAPI ::Json::Value const& operator[](uint index) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Json::Value& operator[](::std::string const& key);

    MCNAPI ::Json::Value removeMember(::std::string const& key);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Json::Value removeMember(char const* key);

    MCNAPI void resize(uint newSize);

    MCAPI uint size() const;

#ifdef LL_PLAT_C
    MCNAPI void swap(::Json::Value& other);
#endif

    MCAPI ::std::string toStyledString() const;

    MCAPI ~Value();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Json::Value const& null();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCAPI void* $constructor(::Json::Value&& other);

    MCAPI void* $constructor(::Json::Value const& other);

    MCNAPI void* $constructor(::Json::Value::CZString* str);

    MCAPI void* $constructor(::Json::ValueType type);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::std::string const& value);

    MCNAPI void* $constructor(int value);

    MCNAPI void* $constructor(uint value);

    MCNAPI void* $constructor(double value);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(char const* value);

    MCNAPI void* $constructor(int64 value);

    MCNAPI void* $constructor(uint64 value);

    MCNAPI void* $constructor(bool value);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCAPI void $destructor();
    // NOLINTEND
};

} // namespace Json

// clang-format off
template <>
MCAPI ::ll::type_id_ref Bedrock::typeid_storage_impl<class CommandRegistry, ::Json::Value>();
// clang-format on

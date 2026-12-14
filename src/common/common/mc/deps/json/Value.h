#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/json/CommentPlacement.h"
#endif
#include "mc/deps/json/ValueType.h"

// auto generated forward declare list
// clang-format off
namespace Json { class StaticString; }
namespace Json { class ValueConstIterator; }
namespace Json { class ValueIterator; }
// clang-format on

namespace Json {

class Value {
public:
    // Value inner types declare
    // clang-format off
    union ValueHolder;
    class CZString;
    struct CZStringCompare;
    // clang-format on

    // Value inner types define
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

    class CZString : public ::ll::IndirectReturn<CZString> {
    public:
        // member variables
        // NOLINTBEGIN
        char* cstr_;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI CZString();

        MCNAPI explicit CZString(char const* cstr);

#if defined(LL_PLAT_A)
        MCNAPI CZString(char const* cstr, char const* end);
#endif

        MCNAPI CZString(char* cstr, bool duplicate);

        MCNAPI CZString(::Json::Value::CZString const& other);

        MCNAPI CZString(::Json::Value::CZString&& other);

        MCNAPI ~CZString();

        MCNAPI char const* c_str() const;

#if defined(LL_PLAT_A)
        MCNAPI bool operator<(::Json::Value::CZString const& other) const;

        MCNAPI ::Json::Value::CZString& operator=(::Json::Value::CZString const& other);

        MCNAPI bool operator==(::Json::Value::CZString const& other) const;

        MCNAPI void swap(::Json::Value::CZString& other);
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        CZString(char const* cstr, char const* end);

        ::Json::Value::CZString& operator=(::Json::Value::CZString const& other) = default;
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
        MCNAPI void* $constructor();

        MCNAPI void* $constructor(char const* cstr);

#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(char const* cstr, char const* end);
#endif

        MCNAPI void* $constructor(char* cstr, bool duplicate);

        MCNAPI void* $constructor(::Json::Value::CZString const& other);

        MCNAPI void* $constructor(::Json::Value::CZString&& other);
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
#if !defined(LL_PLAT_A)
        using is_transparent = void;
#endif

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI bool operator()(char const* str, ::Json::Value::CZString const& czstring) const;

        MCNAPI bool operator()(::Json::Value::CZString const& czstring, char const* str) const;

        MCNAPI bool
        operator()(::Json::Value::CZString const& czstring1, ::Json::Value::CZString const& czstring2) const;
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::Json::Value::ValueHolder value_;
    ::Json::ValueType          type_;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit Value(bool value);

    LL_PLATVAL_CA(MCAPI, MCNAPI) explicit Value(char const* value);

#if defined(LL_PLAT_A)
    MCNAPI Value(char const* beginValue, char const* endValue);

    MCNAPI explicit Value(::Json::StaticString const& str);
#endif

    MCAPI Value(::Json::Value const& other);

    MCAPI Value(::Json::Value&& other);

    MCNAPI explicit Value(::Json::Value::CZString* str);

    LL_PLATVAL_CA(MCAPI, MCNAPI) explicit Value(::std::string const& value);

    MCAPI explicit Value(::Json::ValueType type);

    MCNAPI explicit Value(double value);

    MCNAPI explicit Value(int value);

    MCNAPI explicit Value(int64 value);

    MCNAPI explicit Value(uint value);

    MCNAPI explicit Value(uint64 value);

    MCAPI ~Value();

    MCNAPI ::std::vector<::Json::Value*>* _copyArray(::std::vector<::Json::Value*> const& values);

    MCNAPI void _insert(::Json::Value::CZString&& key, ::Json::Value&& value, bool overwrite);

    MCNAPI ::Json::Value& _resolveReference(char const* key);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Json::Value& append(::Json::Value const& value);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Json::Value& append(::Json::Value&& value);

    MCAPI bool asBool(bool defaultValue) const;

    MCNAPI char const* asCString() const;

    MCAPI double asDouble(double defaultValue) const;

    MCNAPI float asFloat(float defaultValue) const;

    MCAPI int asInt(int defaultValue) const;

    LL_PLATVAL_CA(MCNAPI, MCAPI) int64 asInt64(int64 defaultValue) const;

    MCNAPI int64 asLargestInt() const;

    MCNAPI uint64 asLargestUInt() const;

    MCAPI ::std::string asString(::std::string const& defaultValue) const;

    MCNAPI uint asUInt(uint defaultValue) const;

    LL_PLATVAL_CA(MCNAPI, MCAPI) uint64 asUInt64(uint64 defaultValue) const;

    MCNAPI ::Json::ValueIterator begin();

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::Json::ValueConstIterator begin() const;

    MCNAPI void clear();

    MCNAPI int compare(::Json::Value const& other) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool empty() const;

    MCNAPI ::Json::ValueIterator end();

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::Json::ValueConstIterator end() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Json::Value get(char const* key, ::Json::Value const& defaultValue) const;

    MCNAPI ::Json::Value get(::std::string const& key, ::Json::Value const& defaultValue) const;

    MCNAPI ::Json::Value get(uint index, ::Json::Value const& defaultValue) const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::string getComment(::Json::CommentPlacement placement) const;
#endif

    MCAPI ::std::vector<::std::string> getMemberNames() const;

#if defined(LL_PLAT_A)
    MCNAPI bool hasComment(::Json::CommentPlacement placement) const;
#endif

    LL_PLATVAL_CA(MCNAPI, MCAPI) bool isArray() const;

    LL_PLATVAL_CA(MCNAPI, MCAPI) bool isBool() const;

    MCNAPI bool isConvertibleTo(::Json::ValueType other) const;

    MCNAPI bool isDouble() const;

    MCNAPI bool isInt() const;

    MCNAPI bool isIntegral() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isMember(char const* key) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isMember(::std::string const& key) const;

    LL_PLATVAL_CA(MCNAPI, MCAPI) bool isNull() const;

    LL_PLATVAL_CA(MCNAPI, MCAPI) bool isNumeric() const;

    LL_PLATVAL_CA(MCNAPI, MCAPI) bool isObject() const;

    LL_PLATVAL_CA(MCNAPI, MCAPI) bool isString() const;

    MCNAPI bool isUInt() const;

#if !defined(LL_PLAT_S)
    MCNAPI bool isValidIndex(uint index) const;

    MCNAPI bool operator!() const;
#endif

    MCNAPI bool operator!=(::Json::Value const& other) const;

    MCNAPI bool operator<(::Json::Value const& other) const;

#if defined(LL_PLAT_A)
    MCNAPI bool operator<=(::Json::Value const& other) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Json::Value& operator=(::Json::Value const& other);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Json::Value& operator=(::Json::Value&& other);

    MCNAPI bool operator==(::Json::Value const& other) const;

    MCNAPI bool operator>(::Json::Value const& other) const;

#if defined(LL_PLAT_A)
    MCNAPI bool operator>=(::Json::Value const& other) const;
#endif

    MCNAPI ::Json::Value& operator[](char const* key);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Json::Value const& operator[](char const* key) const;

#if defined(LL_PLAT_A)
    MCNAPI ::Json::Value& operator[](::Json::StaticString const& key);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Json::Value& operator[](::std::string const& key);

    MCAPI ::Json::Value const& operator[](::std::string const& key) const;

    MCNAPI ::Json::Value& operator[](int index);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Json::Value const& operator[](int index) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Json::Value& operator[](uint index);

    LL_PLATVAL_CA(MCNAPI, MCAPI)::Json::Value const& operator[](uint index) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Json::Value removeMember(char const* key);

    MCNAPI ::Json::Value removeMember(::std::string const& key);

    MCNAPI void resize(uint newSize);

#if defined(LL_PLAT_A)
    MCNAPI void setComment(char const* comment, ::Json::CommentPlacement placement);

    MCNAPI void setComment(::std::string const& comment, ::Json::CommentPlacement placement);
#endif

    MCAPI uint size() const;

#if !defined(LL_PLAT_S)
    MCNAPI void swap(::Json::Value& other);
#endif

    MCAPI ::std::string toStyledString() const;

    LL_PLATVAL_CA(MCNAPI, MCAPI)::Json::ValueType type() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Value(char const* beginValue, char const* endValue);

    explicit Value(::Json::StaticString const& str);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Value();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static int const& maxInt();

    MCNAPI static int64 const& maxInt64();

    MCNAPI static int64 const& maxLargestInt();

    MCNAPI static uint64 const& maxLargestUInt();

    MCNAPI static uint const& maxUInt();

    MCNAPI static uint64 const& maxUInt64();

    MCNAPI static int const& minInt();

    MCNAPI static int64 const& minInt64();

    MCNAPI static int64 const& minLargestInt();

    MCNAPI static ::Json::Value const& null();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(bool value);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(char const* value);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(char const* beginValue, char const* endValue);

    MCNAPI void* $constructor(::Json::StaticString const& str);
#endif

    MCAPI void* $constructor(::Json::Value const& other);

    MCAPI void* $constructor(::Json::Value&& other);

    MCNAPI void* $constructor(::Json::Value::CZString* str);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::std::string const& value);

    MCAPI void* $constructor(::Json::ValueType type);

    MCNAPI void* $constructor(double value);

    MCNAPI void* $constructor(int value);

    MCNAPI void* $constructor(int64 value);

    MCNAPI void* $constructor(uint value);

    MCNAPI void* $constructor(uint64 value);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCAPI void $destructor();
    // NOLINTEND
};

} // namespace Json

namespace Json {

// free functions
// NOLINTBEGIN
#if !defined(LL_PLAT_S)
MCNAPI ::std::ostream& operator<<(::std::ostream& sout, ::Json::Value const& root);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::istream& operator>>(::std::istream& sin, ::Json::Value& root);
#endif
// NOLINTEND

} // namespace Json
#if !defined(LL_PLAT_A)

// clang-format off
template <>
MCAPI ::ll::type_id_ref Bedrock::typeid_storage_impl<class CommandRegistry, ::Json::Value>();
// clang-format on
#endif

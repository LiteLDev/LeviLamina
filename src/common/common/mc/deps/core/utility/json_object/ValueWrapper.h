#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::JSONObject {

class ValueWrapper {
public:
    // ValueWrapper inner types declare
    // clang-format off
    struct NumberInfo;
    struct StringInfo;
    // clang-format on

    // ValueWrapper inner types define
    using ArrayWrapFn = ::std::function<bool(::Bedrock::JSONObject::ValueWrapper&)>;

#if !defined(LL_PLAT_A)
    using ArrayWrapFnStorage = ::std::_Align_type<double, 64>;
#endif
#if defined(LL_PLAT_A)
    using ArrayWrapFnStorage = ::std::aligned_storage<48, 16>::type;
#endif

    using ObjectWrapFn = ::std::function<bool(::std::string&, ::Bedrock::JSONObject::ValueWrapper&)>;

#if !defined(LL_PLAT_A)
    using ObjectWrapFnStorage = ::std::_Align_type<double, 64>;
#endif
#if defined(LL_PLAT_A)
    using ObjectWrapFnStorage = ::std::aligned_storage<48, 16>::type;
#endif

    struct NumberInfo {
    public:
        // member variables
        // NOLINTBEGIN
        union {
            ::ll::UntypedStorage<8, 8> mUnkf53fbb;
            ::ll::UntypedStorage<8, 8> mUnk69087f;
        };
        ::ll::UntypedStorage<1, 1> mUnk9b5c2a;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        NumberInfo() = default;

        explicit NumberInfo(double);

        explicit NumberInfo(int64);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        NumberInfo& operator=(NumberInfo const&);
        // NOLINTEND
    };

    struct StringInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk1197f1;
        ::ll::UntypedStorage<4, 4> mUnk314791;
        ::ll::UntypedStorage<4, 4> mUnkdb4c57;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        StringInfo() = default;

        StringInfo(char const*, uint64, bool);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        StringInfo& operator=(StringInfo const&);
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkae5417;
    union {
        ::ll::UntypedStorage<8, 16>                                       mUnk1b8246;
        ::ll::UntypedStorage<1, 1>                                        mUnk97e533;
        ::ll::UntypedStorage<8, 16>                                       mUnkc4d7d6;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> LL_PLATVAL_CA(mUnke91b6c, mUnk96a314);
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> LL_PLATVAL_CA(mUnkfb25dc, mUnk657676);
    };
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ValueWrapper();

#if defined(LL_PLAT_A)
    MCNAPI void _moveConstruct(::Bedrock::JSONObject::ValueWrapper&& other);

    MCNAPI ::std::function<bool(::Bedrock::JSONObject::ValueWrapper&)> const& getArrayWrapper() const;

    MCNAPI ::std::function<bool(::std::string&, ::Bedrock::JSONObject::ValueWrapper&)> const& getObjectWrapper() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ValueWrapper() = default;

    ValueWrapper(::Bedrock::JSONObject::ValueWrapper const&) = default;

    ValueWrapper(::Bedrock::JSONObject::ValueWrapper&&) = default;

    ::Bedrock::JSONObject::ValueWrapper& operator=(::Bedrock::JSONObject::ValueWrapper const&) = default;

    ::Bedrock::JSONObject::ValueWrapper& operator=(::Bedrock::JSONObject::ValueWrapper&&) = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::Bedrock::JSONObject::ValueWrapper _createRaw(bool b);

    MCNAPI static ::Bedrock::JSONObject::ValueWrapper _createRaw(char const* s, uint64 length, bool copy);

    MCNAPI static ::Bedrock::JSONObject::ValueWrapper _createRaw(int64 n);

    MCNAPI static ::Bedrock::JSONObject::ValueWrapper emptyObject();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Bedrock::JSONObject

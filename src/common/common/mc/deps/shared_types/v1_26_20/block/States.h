#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

namespace SharedTypes::v1_26_20::BlockDefinition {

struct States {
public:
    // States inner types declare
    // clang-format off
    struct IntegerRange;
    struct Values;
    // clang-format on

    // States inner types define
    using BooleanState = ::std::vector<bool>;

    using DataType = ::std::unordered_map<
        ::std::string,
        ::std::variant<
            ::std::vector<::std::string>,
            ::std::vector<bool>,
            ::std::vector<int>,
            ::SharedTypes::v1_26_20::BlockDefinition::States::Values>>;

    using IntegerRangeState = ::SharedTypes::v1_26_20::BlockDefinition::States::IntegerRange;

    using IntegerState = ::std::vector<int>;

#if !defined(LL_PLAT_A)
    using StatesVariant = ::std::variant<
        ::std::vector<::std::string>,
        ::std::vector<bool>,
        ::std::vector<int>,
        ::SharedTypes::v1_26_20::BlockDefinition::States::Values>;
#endif

    using StringState = ::std::vector<::std::string>;

    using ValuesState = ::SharedTypes::v1_26_20::BlockDefinition::States::Values;

    using ValuesVariant = ::std::variant<
        ::std::vector<::std::string>,
        ::std::vector<bool>,
        ::std::vector<int>,
        ::SharedTypes::v1_26_20::BlockDefinition::States::IntegerRange>;

    struct IntegerRange {
    public:
        // member variables
        // NOLINTBEGIN
        int mMin;
        int mMax;
        // NOLINTEND
    };

    struct Values {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::variant<
            ::std::vector<::std::string>,
            ::std::vector<bool>,
            ::std::vector<int>,
            ::SharedTypes::v1_26_20::BlockDefinition::States::IntegerRange>
            mValues;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~Values();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::std::string, ::std::vector<::std::string>> mStringStates;
    ::std::unordered_map<::std::string, ::std::vector<bool>>          mBooleanStates;
    ::std::unordered_map<::std::string, ::std::vector<int>>           mIntegerStates;
    ::std::unordered_map<::std::string, ::SharedTypes::v1_26_20::BlockDefinition::States::IntegerRange>
        mIntegerRangeStates;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI States();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~States();

#if !defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::v1_26_20::BlockDefinition::States&
    operator=(::SharedTypes::v1_26_20::BlockDefinition::States const&);

    MCNAPI ::SharedTypes::v1_26_20::BlockDefinition::States&
    operator=(::SharedTypes::v1_26_20::BlockDefinition::States&&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI States(::SharedTypes::v1_26_20::BlockDefinition::States&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    States(States const&);
#endif

#if defined(LL_PLAT_A)
    States& operator=(States const&);
    States();
    States(States const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI void* $constructor();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_26_20::BlockDefinition::States&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_20::BlockDefinition

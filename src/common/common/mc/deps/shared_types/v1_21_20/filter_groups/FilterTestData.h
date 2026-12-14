#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_21_20 {

struct FilterTestData {
public:
    // FilterTestData inner types define
    using ParamVariant = ::std::variant<bool, int, float, ::std::string>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                                    mTest;
    ::std::optional<::std::variant<bool, int, float, ::std::string>> mSubject;
    ::std::optional<::std::variant<bool, int, float, ::std::string>> mOperator;
    ::std::optional<::std::variant<bool, int, float, ::std::string>> mDomain;
    ::std::optional<::std::variant<bool, int, float, ::std::string>> mValue;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI FilterTestData(::SharedTypes::v1_21_20::FilterTestData const&);

    MCNAPI FilterTestData(::SharedTypes::v1_21_20::FilterTestData&&);

    MCNAPI ~FilterTestData();

    MCNAPI ::SharedTypes::v1_21_20::FilterTestData& operator=(::SharedTypes::v1_21_20::FilterTestData&&);

    MCNAPI bool operator==(::SharedTypes::v1_21_20::FilterTestData const&) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FilterTestData& operator=(FilterTestData const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v1_21_20::FilterTestData const&);

    MCNAPI void* $constructor(::SharedTypes::v1_21_20::FilterTestData&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_20

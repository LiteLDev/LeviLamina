#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"

// auto generated forward declare list
// clang-format off
class AttributeInstance;
class AttributeModifier;
class BinaryStream;
class ReadOnlyBinaryStream;
namespace Bedrock { template <typename T0, typename T1> class Result; }
// clang-format on

struct AttributeData {
public:
    // member variables
    // NOLINTBEGIN
    float                              mCurrentValue;
    float                              mMinValue;
    float                              mMaxValue;
    float                              mDefaultValue;
    float                              mDefaultMinValue;
    float                              mDefaultMaxValue;
    ::HashedString                     mName;
    ::std::vector<::AttributeModifier> mModifiers;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI AttributeData();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) explicit AttributeData(::AttributeInstance const& instance);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~AttributeData();

    MCNAPI ::Bedrock::Result<void> read(::ReadOnlyBinaryStream& stream);

    MCNAPI void write(::BinaryStream& stream) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AttributeData() = default;
#endif

    AttributeData(::HashedString, float, float, float, float, float, float, ::std::vector<::AttributeModifier> const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::AttributeInstance const& instance);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace EAS { class BoolAttribute; }
namespace EAS { class ColorAttribute; }
namespace EAS { class FloatAttribute; }
// clang-format on

namespace EAS {

template <typename T0>
struct AttributeKey {};

template <>
struct AttributeKey<::EAS::BoolAttribute> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkf657a2;
    ::ll::UntypedStorage<1, 1>  mUnkf0e442;
    ::ll::UntypedStorage<1, 2>  mUnka9096f;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AttributeKey& operator=(AttributeKey const&);
    AttributeKey();
#endif
    // NOLINTEND
};

template <>
struct AttributeKey<::EAS::ColorAttribute> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkf657a2;
    ::ll::UntypedStorage<4, 16> mUnkf0e442;
    ::ll::UntypedStorage<1, 2>  mUnka9096f;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AttributeKey& operator=(AttributeKey const&);
    AttributeKey();
#endif
    // NOLINTEND
};

template <>
struct AttributeKey<::EAS::FloatAttribute> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkf657a2;
    ::ll::UntypedStorage<4, 4>  mUnkf0e442;
    ::ll::UntypedStorage<4, 12> mUnka9096f;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AttributeKey& operator=(AttributeKey const&);
    AttributeKey();
#endif
    // NOLINTEND
};

} // namespace EAS

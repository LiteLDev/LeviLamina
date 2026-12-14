#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/entity/components/TagsComponentBase.h"

// auto generated forward declare list
// clang-format off
struct BiomeTagSetIDType;
template <typename T0> struct IDType;
// clang-format on

template <typename T0>
class TagsComponent {};

template <>
class TagsComponent<::IDType<::BiomeTagSetIDType>> : public ::TagsComponentBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk6506dd;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TagsComponent() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TagsComponent& operator=(TagsComponent const&);
#endif
    // NOLINTEND
};

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0> class typeid_t; }
struct SystemCategory;
// clang-format on

namespace ECSModule {

struct TypeIds {
public:
    // TypeIds inner types define
    using ID = ::Bedrock::typeid_t<::SystemCategory>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<2, 2> mUnk646475;
    ::ll::UntypedStorage<2, 2> mUnkac458c;
    ::ll::UntypedStorage<2, 2> mUnkaca0c5;
    ::ll::UntypedStorage<2, 2> mUnk333697;
    ::ll::UntypedStorage<2, 2> mUnk10d058;
    ::ll::UntypedStorage<2, 2> mUnk70368c;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TypeIds& operator=(TypeIds const&);
    TypeIds();
#endif
    // NOLINTEND
};

} // namespace ECSModule

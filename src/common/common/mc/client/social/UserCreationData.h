#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/common/GameUserType.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class IOptionRegistry;
#endif
// clang-format on

namespace Social {

struct UserCreationData {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ::ll::UntypedStorage<4, 4>  mUnk266a38;
    ::ll::UntypedStorage<4, 4>  mUnkeaa735;
    ::ll::UntypedStorage<8, 16> mUnke90829;
    ::ll::UntypedStorage<4, 4>  mUnka67de9;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    UserCreationData() = default;

    UserCreationData(::GameUserType, int, ::std::shared_ptr<::IOptionRegistry>, uint);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    UserCreationData();
#endif

#if !defined(LL_PLAT_S)
    UserCreationData& operator=(UserCreationData const&);
#endif
    // NOLINTEND
};

} // namespace Social

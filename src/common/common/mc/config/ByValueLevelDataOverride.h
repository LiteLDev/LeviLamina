#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/config/ILevelDataOverride.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class LevelData;
#endif
// clang-format on

#if !defined(LL_PLAT_A)
class ByValueLevelDataOverride : public ::ILevelDataOverride
#else
class ByValueLevelDataOverride
#endif
{
public:
    // ByValueLevelDataOverride inner types define
#if !defined(LL_PLAT_A)
    using ValueCallback = ::std::function<void(::std::string_view)>;
#endif

public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<8, 64>  mUnk2e6bcb;
    ::ll::UntypedStorage<8, 168> mUnk744623;
#endif
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~ByValueLevelDataOverride() /*override*/ = default;

    virtual void applyTo(::LevelData&) const /*override*/;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ByValueLevelDataOverride& operator=(ByValueLevelDataOverride const&);
    ByValueLevelDataOverride();
    ByValueLevelDataOverride(ByValueLevelDataOverride const&);
#endif
    // NOLINTEND
};

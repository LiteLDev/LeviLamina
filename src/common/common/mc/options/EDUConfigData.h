#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Json { class Value; }
#if !defined(LL_PLAT_S)
struct ServicePacksConfig;
#endif
// clang-format on

struct EduConfigData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(88, 72)>  mUnk5701fa;
    ::ll::UntypedStorage<4, 20>                     mUnk580cd6;
    ::ll::UntypedStorage<1, 1>                      mUnk51849b;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(56, 48)>  mUnkf5b982;
    ::ll::UntypedStorage<1, 2>                      mUnk887ab7;
    ::ll::UntypedStorage<8, 32>                     mUnkcbb477;
    ::ll::UntypedStorage<1, 2>                      mUnka97b8d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(104, 80)> mUnk922e6a;
    ::ll::UntypedStorage<1, 2>                      mUnk857c3c;
    ::ll::UntypedStorage<1, 2>                      mUnk55e37e;
    ::ll::UntypedStorage<1, 2>                      mUnkfdf052;
    ::ll::UntypedStorage<8, 24>                     mUnke1d84c;
    ::ll::UntypedStorage<8, 32>                     mUnkcd9f64;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI explicit EduConfigData(::Json::Value const& config);

    MCNAPI EduConfigData(::EduConfigData const&);
#endif

#if defined(LL_PLAT_C)
    MCNAPI EduConfigData(::EduConfigData&&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~EduConfigData();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EduConfigData() = default;

#if defined(LL_PLAT_S)
    explicit EduConfigData(::Json::Value const& config);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EduConfigData& operator=(EduConfigData const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static ::std::optional<::ServicePacksConfig> parseServicePacks(::Json::Value const& config);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::Json::Value const& config);

    MCNAPI void* $constructor(::EduConfigData const&);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::EduConfigData&&);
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

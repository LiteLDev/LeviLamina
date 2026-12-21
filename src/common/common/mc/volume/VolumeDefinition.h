#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class SemVersionConstant;
#endif
#if !defined(LL_PLAT_S)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

struct VolumeDefinition {
public:
    // VolumeDefinition inner types declare
    // clang-format off
    struct VolumeDescription;
    // clang-format on

    // VolumeDefinition inner types define
    struct VolumeDescription {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb4a8ed;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI ~VolumeDescription();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_S)
        VolumeDescription& operator=(VolumeDescription const&);
        VolumeDescription();
#endif

#if defined(LL_PLAT_C)
        VolumeDescription& operator=(VolumeDescription const&);
        VolumeDescription();
        VolumeDescription(VolumeDescription const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk5ca80a;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(72, 56)> mUnk3736ff;
    ::ll::UntypedStorage<8, 32>                    mUnkfc9ffd;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    VolumeDefinition& operator=(VolumeDefinition const&);
    VolumeDefinition();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::SemVersionConstant const& getMaxSupportedVersion();
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::string const& NAME();
    // NOLINTEND
};

#pragma once

#include "mc/_HeaderOutputPredefine.h"

class IStyleTextureInfoProvider {
public:
    // IStyleTextureInfoProvider inner types declare
    // clang-format off
    struct Info;
    // clang-format on

    // IStyleTextureInfoProvider inner types define
    struct Info {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 16> mUnk55abd1;
        ::ll::UntypedStorage<4, 8>  mUnke1f86e;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Info& operator=(Info const&);
        Info();
#endif
        // NOLINTEND
    };

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual ~IStyleTextureInfoProvider() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~IStyleTextureInfoProvider();
#endif

#if !defined(LL_PLAT_S)
    virtual ::std::optional<::IStyleTextureInfoProvider::Info>
    getStyleTextureInfo(::std::string_view texturePath) const = 0;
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

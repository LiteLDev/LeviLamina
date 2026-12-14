#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/resources/IStyleTextureInfoProvider.h"

// auto generated forward declare list
// clang-format off
class IUIRepository;
// clang-format on

class UIStyleTextureInfoProvider : public ::IStyleTextureInfoProvider {
public:
    // member variables
    // NOLINTBEGIN
    ::IUIRepository& mUIRepository;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~UIStyleTextureInfoProvider() /*override*/;

    virtual ::std::optional<::IStyleTextureInfoProvider::Info> getStyleTextureInfo(::std::string_view texturePath) const
        /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit UIStyleTextureInfoProvider(::IUIRepository& uiRepository);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit UIStyleTextureInfoProvider(::IUIRepository& uiRepository);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    UIStyleTextureInfoProvider& operator=(UIStyleTextureInfoProvider const&);
    UIStyleTextureInfoProvider();
    UIStyleTextureInfoProvider(UIStyleTextureInfoProvider const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::IUIRepository& uiRepository);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::optional<::IStyleTextureInfoProvider::Info>
    $getStyleTextureInfo(::std::string_view texturePath) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

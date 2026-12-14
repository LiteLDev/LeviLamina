#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/Observer.h"

// auto generated forward declare list
// clang-format off
class PackManifest;
// clang-format on

class I18nObserver : public ::Core::Observer<::I18nObserver, ::std::mutex> {
public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~I18nObserver() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~I18nObserver() /*override*/;
#endif

    virtual void onLanguageChanged(::std::string const& code, bool languageSystemInitializing) = 0;

    virtual void onLanguageKeywordsLoadedFromPack(::PackManifest const& manifest) = 0;

    virtual void onLanguagesLoaded() = 0;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

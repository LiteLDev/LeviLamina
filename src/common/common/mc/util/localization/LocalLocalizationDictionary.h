#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_S)
#include "mc/deps/core/file/Path.h"
#include "mc/deps/core/file/PathBuffer.h"
#include "mc/deps/core/utility/Observer.h"
#endif
#include "mc/locale/I18nObserver.h"
#include "mc/util/localization/ILocalizationDictionary.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class Localization;
#endif
class PackManifest;
#if !defined(LL_PLAT_S)
namespace Core { class Path; }
#endif
// clang-format on

class LocalLocalizationDictionary : public ::ILocalizationDictionary, public ::I18nObserver {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk1c92fc;
    ::ll::UntypedStorage<8, 8> mUnkf4e9be;
    ::ll::UntypedStorage<1, 1> mUnkdac6be;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~LocalLocalizationDictionary() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~LocalLocalizationDictionary() /*override*/;
#endif

    virtual ::std::string getLocString(::std::string const& locKey) const /*override*/;

    virtual bool isLocalizationReady() const /*override*/;

    virtual void onLanguageChanged(::std::string const& locCode, bool) /*override*/;

    virtual void onLanguageKeywordsLoadedFromPack(::PackManifest const&) /*override*/;

    virtual void onLanguagesLoaded() /*override*/;

    virtual void _updateLoc() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI explicit LocalLocalizationDictionary(::Core::Path const& locFilePath);

    MCNAPI bool _appendLoc(::std::string const& locCode, ::Localization& localizationObjToAppendLoc);

    MCNAPI void _initialize();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    explicit LocalLocalizationDictionary(::Core::Path const& locFilePath);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LocalLocalizationDictionary& operator=(LocalLocalizationDictionary const&);
    LocalLocalizationDictionary();
    LocalLocalizationDictionary(LocalLocalizationDictionary const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::Core::Path const& locFilePath);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ::std::string $getLocString(::std::string const& locKey) const;

    MCNAPI bool $isLocalizationReady() const;

    MCNAPI void $onLanguageChanged(::std::string const& locCode, bool);

    MCNAPI void $onLanguageKeywordsLoadedFromPack(::PackManifest const&);

    MCNAPI void $onLanguagesLoaded();

    MCNAPI void $_updateLoc();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftableForI18nObserver();
#endif

#if defined(LL_PLAT_C)
    MCNAPI static void** $vftableForILocalizationDictionary();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

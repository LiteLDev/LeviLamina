#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_S)
#include "mc/deps/core/utility/Observer.h"
#endif
#include "mc/locale/I18nObserver.h"

// auto generated forward declare list
// clang-format off
class Actor;
class NpcComponent;
class PackManifest;
// clang-format on

class NpcI18nObserver : public ::I18nObserver {
public:
    // member variables
    // NOLINTBEGIN
    ::NpcComponent* mOwner;
    ::Actor&        mActor;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void onLanguageChanged(::std::string const& code, bool languageSystemInitializing) /*override*/;

    virtual void onLanguageKeywordsLoadedFromPack(::PackManifest const& manifest) /*override*/;

    virtual void onLanguagesLoaded() /*override*/;

    virtual ~NpcI18nObserver() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _loadNpcData();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    NpcI18nObserver(::NpcComponent*, ::Actor&);

    NpcI18nObserver(::NpcI18nObserver const&) = default;

    NpcI18nObserver(::NpcI18nObserver&&) = default;

    ::NpcI18nObserver& operator=(::NpcI18nObserver const&) = default;

    ::NpcI18nObserver& operator=(::NpcI18nObserver&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NpcI18nObserver();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $onLanguageChanged(::std::string const& code, bool languageSystemInitializing);

    MCNAPI void $onLanguageKeywordsLoadedFromPack(::PackManifest const& manifest);

    MCNAPI void $onLanguagesLoaded();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

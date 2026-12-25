#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/locale/I18nObserver.h"

// auto generated forward declare list
// clang-format off
class PackManifest;
class TextToSpeechClient;
namespace OreUI { class ClientDependencies; }
// clang-format on

namespace OreUI {

class AccessibilityScreenQuery : public ::OreUI::QueryBase<::OreUI::AccessibilityScreenQuery>, public ::I18nObserver {
public:
    // member variables
    // NOLINTBEGIN
    ::std::weak_ptr<::TextToSpeechClient> mTTSClient;
    ::OreUI::Property<bool, bool>         mIsCurrentLanguageSupported;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void onLanguageChanged(::std::string const&, bool) /*override*/;

    virtual void onLanguageKeywordsLoadedFromPack(::PackManifest const&) /*override*/;

    virtual void onLanguagesLoaded() /*override*/;

    virtual ~AccessibilityScreenQuery() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit AccessibilityScreenQuery(::OreUI::ClientDependencies const& client);

    MCNAPI void _updateTTSSupport();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AccessibilityScreenQuery();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::ClientDependencies const& client);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $onLanguageChanged(::std::string const&, bool);

    MCNAPI void $onLanguageKeywordsLoadedFromPack(::PackManifest const&);

    MCNAPI void $onLanguagesLoaded();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForI18nObserver();

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

} // namespace OreUI

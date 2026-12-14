#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_C)
#include "mc/client/gui/oreui/binding/facets/vanilla_editor/EditorLoggingFacet.h"
#endif

// auto generated forward declare list
// clang-format off
class HashedString;
#if defined(LL_PLAT_C)
namespace Editor::Settings { struct ThemePalette; }
#endif
#if defined(LL_PLAT_A)
namespace OreUI { class AllowListQRCode; }
#endif
namespace cohtml { class Binder; }
#if defined(LL_PLAT_C)
namespace mce { class Color; }
#endif
// clang-format on

namespace cohtml {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI void CoherentReadInternal(::cohtml::Binder* binder, ::HashedString& value);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::EditorLoggingFacet::LogMessage* message);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::Editor::Settings::ThemePalette* palette);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::mce::Color* data);
#endif

#if defined(LL_PLAT_A)
MCNAPI void CoherentBind(::cohtml::Binder* binder, ::HashedString* value);

MCNAPI void CoherentBind(::cohtml::Binder* binder, ::OreUI::AllowListQRCode* value);
#endif
// NOLINTEND

} // namespace cohtml

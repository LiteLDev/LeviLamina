#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraft { struct ScriptBookPageContentError; }
namespace ScriptModuleMinecraft { struct ScriptRawMessageInterface; }
namespace Scripting { template <typename T0, typename... T1> class Result; }
struct PageContent;
// clang-format on

namespace ScriptModuleMinecraft::ScriptBookItemComponentInternal {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::Scripting::Result<::PageContent, ::ScriptModuleMinecraft::ScriptBookPageContentError>
_makePageContent(int pageIndex, ::std::string const& text);

MCNAPI ::Scripting::Result<::PageContent, ::ScriptModuleMinecraft::ScriptBookPageContentError> _makePageContent(
    int                                                                                                     pageIndex,
    ::std::vector<::std::variant<::std::string, ::ScriptModuleMinecraft::ScriptRawMessageInterface>> const& rawTextArray
);
#endif

MCNAPI ::Scripting::Result<::PageContent, ::ScriptModuleMinecraft::ScriptBookPageContentError>
_makePageContent(int pageIndex, ::ScriptModuleMinecraft::ScriptRawMessageInterface const& rawMessage);
// NOLINTEND

} // namespace ScriptModuleMinecraft::ScriptBookItemComponentInternal

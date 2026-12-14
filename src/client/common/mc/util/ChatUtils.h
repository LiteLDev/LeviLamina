#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/client/options/Typeface.h"
#endif
#include "mc/client/util/ChatMessageRestrictions.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class IClientInstance;
class MinecraftScreenModel;
class UIPropertyBag;
// clang-format on

namespace ChatUtils {

// functions
// NOLINTBEGIN
MCNAPI ::ChatMessageRestrictions
executeCommand(::std::string const& commandLine, ::Bedrock::NotNullNonOwnerPtr<::IClientInstance> client);

MCNAPI void formatChatMessage(
    ::UIPropertyBag&              bag,
    ::std::string const&          message,
    ::MinecraftScreenModel const& mMinecraftScreenModel
);

MCNAPI bool isChatColorCode(::std::string const& colorCode);

#if defined(LL_PLAT_A)
MCNAPI bool canLanguageBeSmooth(::std::string const& language);

MCNAPI ::std::array<::std::string_view, 7> const& getChatFontColors();

MCNAPI ::std::string getFontType(::Typeface type);

MCNAPI ::std::string const&
validateChatColorCode(::std::string const& unsafeColorCode, ::std::string const& defaultColorCode);
#endif
// NOLINTEND

} // namespace ChatUtils

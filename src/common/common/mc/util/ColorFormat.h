#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace mce { class Color; }
// clang-format on

namespace ColorFormat {
// functions
// NOLINTBEGIN
#ifdef LL_PLAT_C
MCNAPI ::std::string ColorCodeFromColor(::mce::Color const& color);

MCNAPI ::mce::Color const* ColorFromColorCode(::std::string const& colorCode);
#endif

MCNAPI ::std::string_view const FormatCodeFromName(::std::string const& str);

#ifdef LL_PLAT_C
MCNAPI ::std::string NameFromFormatCode(::std::string const& formatCode);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
constexpr inline std::string_view AQUA = "搂b";

constexpr inline std::string_view BLACK = "搂0";

constexpr inline std::string_view BLUE = "搂9";

constexpr inline std::string_view BOLD = "搂l";

constexpr inline std::string_view DARK_AQUA = "搂3";

constexpr inline std::string_view DARK_BLUE = "搂1";

constexpr inline std::string_view DARK_GRAY = "搂8";

constexpr inline std::string_view DARK_GREEN = "搂2";

constexpr inline std::string_view DARK_PURPLE = "搂5";

constexpr inline std::string_view DARK_RED = "搂4";

constexpr inline std::string_view ESCAPE = "搂";

constexpr inline std::string_view GOLD = "搂6";

constexpr inline std::string_view GRAY = "搂7";

constexpr inline std::string_view GREEN = "搂a";

constexpr inline std::string_view ITALIC = "搂o";

constexpr inline std::string_view LIGHT_PURPLE = "搂d";

constexpr inline std::string_view MATERIAL_AMETHYST = "搂u";

constexpr inline std::string_view MATERIAL_COPPER = "搂n";

constexpr inline std::string_view MATERIAL_DIAMOND = "搂s";

constexpr inline std::string_view MATERIAL_EMERALD = "搂q";

constexpr inline std::string_view MATERIAL_GOLD = "搂p";

constexpr inline std::string_view MATERIAL_IRON = "搂i";

constexpr inline std::string_view MATERIAL_LAPIS = "搂t";

constexpr inline std::string_view MATERIAL_NETHERITE = "搂j";

constexpr inline std::string_view MATERIAL_QUARTZ = "搂h";

constexpr inline std::string_view MATERIAL_REDSTONE = "搂m";

constexpr inline std::string_view MATERIAL_RESIN = "搂v";

constexpr inline std::string_view MINECOIN_GOLD = "搂g";

constexpr inline std::string_view OBFUSCATED = "搂k";

constexpr inline std::string_view RED = "搂c";

constexpr inline std::string_view RESET = "搂r";

constexpr inline std::string_view WHITE = "搂f";

constexpr inline std::string_view YELLOW = "搂e";
// NOLINTEND

} // namespace ColorFormat

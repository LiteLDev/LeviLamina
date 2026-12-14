#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class MinecraftScreenModel;
// clang-format on

namespace ImmersiveReaderUtils {

// functions
// NOLINTBEGIN
MCNAPI bool canUseImmersiveReader();

MCNAPI void obfuscateText(::std::string& text);

MCNAPI void sanitizeImmersiveReaderString(
    ::std::string&                            readerText,
    ::std::shared_ptr<::MinecraftScreenModel> minecraftScreenModel
);
// NOLINTEND

} // namespace ImmersiveReaderUtils

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class SoundEngine;
class TextToSpeechSystem;
// clang-format on

namespace TextToSpeechSystemFactory {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::std::unique_ptr<::TextToSpeechSystem> create(::Bedrock::NonOwnerPointer<::SoundEngine> soundEngine);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::unique_ptr<::TextToSpeechSystem> create(::Bedrock::NonOwnerPointer<::SoundEngine> const soundEngine);
#endif
// NOLINTEND

} // namespace TextToSpeechSystemFactory

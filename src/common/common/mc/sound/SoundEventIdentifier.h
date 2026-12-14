#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

struct SoundEventIdentifier {
public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<::std::monostate, ::SharedTypes::Legacy::LevelSoundEvent, ::std::string> mSound;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit SoundEventIdentifier(::std::string name);

    MCNAPI explicit SoundEventIdentifier(::SharedTypes::Legacy::LevelSoundEvent event);
#endif

    MCNAPI ~SoundEventIdentifier();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SoundEventIdentifier() = default;

#if !defined(LL_PLAT_A)
    explicit SoundEventIdentifier(::std::string name);

    explicit SoundEventIdentifier(::SharedTypes::Legacy::LevelSoundEvent event);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string name);

    MCNAPI void* $constructor(::SharedTypes::Legacy::LevelSoundEvent event);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace mce { class UUID; }
// clang-format on

class AudioContentId {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkcb8528;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit AudioContentId(::mce::UUID const& uuid);

    MCNAPI bool operator==(::AudioContentId const&) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AudioContentId() = default;

#if !defined(LL_PLAT_A)
    explicit AudioContentId(::mce::UUID const& uuid);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AudioContentId& operator=(AudioContentId const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::mce::UUID const& uuid);
#endif
    // NOLINTEND
};

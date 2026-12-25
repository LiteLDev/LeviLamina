#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace mce { class TextureGroup; }
// clang-format on

namespace mce {

class TextureGroupTracker : public ::ll::IndirectReturn<TextureGroupTracker> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk2607a3;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit TextureGroupTracker(::mce::TextureGroup&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TextureGroupTracker& operator=(TextureGroupTracker const&);
    TextureGroupTracker();
    // NOLINTEND
};

} // namespace mce

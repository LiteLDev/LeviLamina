#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Editor::Settings { struct AudioProps; }
// clang-format on

namespace Editor::Settings {

class Audio {
public:
    // Audio inner types define
    using OnModifiedCallback = ::std::function<void(::Editor::Settings::AudioProps const&)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 64> mUnkfd38ff;
    ::ll::UntypedStorage<1, 2>  mUnk158371;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit Audio(::std::function<void(::Editor::Settings::AudioProps const&)> callback);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ~Audio() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Audio& operator=(Audio const&);
    Audio();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::function<void(::Editor::Settings::AudioProps const&)> callback);
    // NOLINTEND
};

} // namespace Editor::Settings

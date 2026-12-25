#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor {

struct FeatureFlagEntry {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnkcc932f;
    ::ll::UntypedStorage<1, 1>  mUnkd46d18;
    ::ll::UntypedStorage<1, 1>  mUnk4c4577;
    ::ll::UntypedStorage<4, 4>  mUnkcdc1ed;
    ::ll::UntypedStorage<4, 4>  mUnkd3a57b;
    ::ll::UntypedStorage<8, 32> mUnk868e8b;
    ::ll::UntypedStorage<1, 1>  mUnkf1300d;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI FeatureFlagEntry(::Editor::FeatureFlagEntry const&);

    MCNAPI ~FeatureFlagEntry();

    MCNAPI ::Editor::FeatureFlagEntry& operator=(::Editor::FeatureFlagEntry&&);

    MCNAPI bool operator==(::Editor::FeatureFlagEntry const& other) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FeatureFlagEntry& operator=(FeatureFlagEntry const&);
    FeatureFlagEntry();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::FeatureFlagEntry const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor

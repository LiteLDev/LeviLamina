#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Input {

struct BindingCategoryInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk2269fd;
    ::ll::UntypedStorage<8, 32> mUnk7acc8b;
    ::ll::UntypedStorage<4, 4>  mUnkfe9557;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI BindingCategoryInfo(::Editor::Input::BindingCategoryInfo const&);

    MCNAPI ~BindingCategoryInfo();

    MCNAPI ::Editor::Input::BindingCategoryInfo& operator=(::Editor::Input::BindingCategoryInfo&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BindingCategoryInfo& operator=(BindingCategoryInfo const&);
    BindingCategoryInfo();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::Input::BindingCategoryInfo const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::Input

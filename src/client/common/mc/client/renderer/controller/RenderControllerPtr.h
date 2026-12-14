#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class HashedString;
#if defined(LL_PLAT_A)
class RenderController;
#endif
class RenderControllerGroup;
// clang-format on

class RenderControllerPtr {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk2f9016;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RenderControllerPtr(::RenderControllerGroup& group, ::HashedString const& name);

    MCNAPI ~RenderControllerPtr();

#if defined(LL_PLAT_A)
    MCNAPI ::RenderController getCopyOfContainedRenderController() const;

    MCNAPI ::HashedString const& getName() const;

    MCNAPI bool isNull() const;

    MCNAPI ::RenderController* operator->();

    MCNAPI ::RenderController const* operator->() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RenderControllerPtr() = default;

    RenderControllerPtr(::RenderControllerPtr const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RenderControllerPtr& operator=(RenderControllerPtr const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::RenderControllerPtr const& NONE();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::RenderControllerGroup& group, ::HashedString const& name);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

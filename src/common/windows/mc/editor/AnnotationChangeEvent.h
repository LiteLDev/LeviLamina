#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Annotations {

struct AnnotationChangeEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk50b057;
    ::ll::UntypedStorage<4, 4>  mUnk2e2e61;
    ::ll::UntypedStorage<8, 16> mUnk3ffd64;
    ::ll::UntypedStorage<8, 16> mUnk4732fd;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AnnotationChangeEvent& operator=(AnnotationChangeEvent const&);
    AnnotationChangeEvent();
    // NOLINTEND
};

} // namespace Editor::Annotations

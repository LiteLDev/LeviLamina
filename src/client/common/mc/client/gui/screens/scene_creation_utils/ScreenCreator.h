#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class SceneFactory;
// clang-format on

namespace SceneCreationUtils {

class ScreenCreator : public ::ll::IndirectReturn<ScreenCreator> {
public:
    // member variables
    // NOLINTBEGIN
    ::SceneFactory& mSceneFactory;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ScreenCreator(::SceneFactory&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScreenCreator& operator=(ScreenCreator const&);
    ScreenCreator();
    // NOLINTEND
};

} // namespace SceneCreationUtils

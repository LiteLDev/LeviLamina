#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class LayoutManager;
class UIControlFactory;
class VisualTree;
// clang-format on

struct CachedScene {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::VisualTree>       mVisualTree;
    ::std::shared_ptr<::UIControlFactory> mControlFactory;
    ::std::unique_ptr<::LayoutManager>    mLayoutManager;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CachedScene(
        ::std::unique_ptr<::VisualTree>,
        ::std::shared_ptr<::UIControlFactory>,
        ::std::unique_ptr<::LayoutManager>
    );

    ~CachedScene() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CachedScene();
    // NOLINTEND
};

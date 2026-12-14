#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class SemVersionConstant;
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Editor::Annotations {

struct TextAnnotationData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk9e20c9;
    ::ll::UntypedStorage<1, 1>  mUnk5f3d36;
    ::ll::UntypedStorage<4, 16> mUnk990f46;
    ::ll::UntypedStorage<4, 4>  mUnk752e34;
    ::ll::UntypedStorage<1, 1>  mUnk5ba53f;
    ::ll::UntypedStorage<4, 16> mUnkfb4380;
    ::ll::UntypedStorage<4, 4>  mUnkc1c043;
    ::ll::UntypedStorage<4, 4>  mUnkbddf19;
    ::ll::UntypedStorage<4, 4>  mUnkae734f;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~TextAnnotationData();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TextAnnotationData& operator=(TextAnnotationData const&);
    TextAnnotationData();
    TextAnnotationData(TextAnnotationData const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::SemVersionConstant const& VERSION();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::Annotations

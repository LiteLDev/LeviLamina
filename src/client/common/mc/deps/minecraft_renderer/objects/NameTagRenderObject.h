#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Color.h"
#include "mc/deps/core/math/Quaternion.h"

// auto generated forward declare list
// clang-format off
namespace mce { class MaterialPtr; }
namespace mce { class Mesh; }
// clang-format on

struct NameTagRenderObject {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                       mNameTag;
    ::mce::MaterialPtr const*                           mTagMat;
    ::mce::MaterialPtr const*                           mTextMatOverride;
    ::mce::Color                                        mTagColor;
    ::mce::Color                                        mTextColor;
    ::glm::vec3                                         mPos;
    float                                               mScale;
    ::std::variant<::std::shared_ptr<::mce::Mesh>, int> mCustomNameplaceMeshOrBackgroundSize;
    ::std::optional<::Quaternion>                       mCustomRotation;
    float                                               mLineHeight;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) NameTagRenderObject(::NameTagRenderObject const&);

    LL_PLATVAL_SC(MCNAPI, MCAPI) ~NameTagRenderObject();

    MCNAPI ::NameTagRenderObject& operator=(::NameTagRenderObject&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NameTagRenderObject& operator=(NameTagRenderObject const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void* $constructor(::NameTagRenderObject const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void $destructor();
    // NOLINTEND
};

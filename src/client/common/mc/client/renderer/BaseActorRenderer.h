#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/ActorShaderManager.h"
#include "mc/deps/minecraft_renderer/renderer/MaterialPtr.h"

// auto generated forward declare list
// clang-format off
class Quaternion;
class Tessellator;
class Vec3;
namespace mce { class Color; }
namespace mce { class Mesh; }
struct NameTagRenderObject;
// clang-format on

class BaseActorRenderer : public ::ActorShaderManager {
public:
    // BaseActorRenderer inner types define
    using NameplateBackgroundInfo = ::std::variant<::std::shared_ptr<::mce::Mesh>, int>;

public:
    // member variables
    // NOLINTBEGIN
    ::mce::MaterialPtr mNameTagBackgroundMat;
    ::mce::MaterialPtr mNameTagBackgroundWithBackfaceMat;
    ::mce::MaterialPtr mNameTagTextMat;
    ::mce::MaterialPtr mNameTagTextWithBackfaceMat;
    ::mce::MaterialPtr mDepthTestedNameTagMat;
    ::mce::MaterialPtr mDepthTestedNameTagWithBackfaceMat;
    ::mce::MaterialPtr mDepthTestedNameTextMat;
    ::mce::MaterialPtr mDepthTestedNameTextWithBackfaceMat;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseActorRenderer() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI BaseActorRenderer();

    LL_PLATVAL_SC(MCNAPI, MCAPI)::std::vector<::NameTagRenderObject> extractRenderTextObjects(
        ::Tessellator&                       tessellator,
        ::std::string const&                 str,
        ::std::vector<int> const&            widths,
        ::Vec3 const&                        pos,
        ::mce::Color const&                  color,
        float                                scale,
        ::std::optional<::Quaternion> const& rotation,
        ::std::optional<::mce::Color> const& backgroundColor,
        bool                                 depthTest,
        bool                                 showBackface,
        bool                                 showTextBackface,
        float                                lineGapHeight
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI ::mce::MaterialPtr& getDepthTestedNameTagMat();

    MCNAPI ::mce::MaterialPtr& getDepthTestedNameTextMat();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::NameTagRenderObject _extractRenderTextObject(
        ::Tessellator&                       tessellator,
        ::std::string const&                 str,
        ::std::vector<int> const&            widths,
        ::Vec3 const&                        pos,
        ::mce::Color const&                  textColor,
        ::mce::MaterialPtr const*            tagMatOverride,
        ::mce::MaterialPtr const*            textMatOverride,
        ::mce::Color const&                  tagColor,
        float                                scale,
        ::std::optional<::Quaternion> const& rotation,
        float                                lineGapHeight
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) static ::mce::Color const& NAME_TAG_BACKGROUND_COLOR();

#if defined(LL_PLAT_C)
    MCNAPI static ::mce::Color const& NAME_TAG_BACKGROUND_COLOR_EDU();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

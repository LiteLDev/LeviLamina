#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/ScriptRGBA.h"
#include "mc/scripting/modules/minecraft/primitiveshapes/ScriptPrimitiveShape.h"
#include "mc/textobject/TextObjectRoot.h"

// auto generated forward declare list
// clang-format off
class Vec3;
namespace ScriptModuleMinecraft { struct ScriptDimensionLocation; }
namespace ScriptModuleMinecraft { struct ScriptRawMessageError; }
namespace ScriptModuleMinecraft { struct ScriptRawMessageInterface; }
namespace Scripting { struct ArgumentOutOfBoundsError; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { template <typename T0, typename... T1> class Result; }
#if defined(LL_PLAT_A)
namespace mce { class Color; }
#endif
struct PrimitiveShapeDataPayload;
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptTextPrimitive : public ::ScriptModuleMinecraft::ScriptPrimitiveShape {
public:
    // member variables
    // NOLINTBEGIN
    uint const                                           mMaxTextLength;
    uint const                                           mMaxTextLines;
    ::std::variant<::std::string, ::TextObjectRoot>      mText;
    ::std::string                                        mTextObjectString;
    bool                                                 mUseRotation;
    ::std::optional<::ScriptModuleMinecraft::ScriptRGBA> mBackgroundColor;
    bool                                                 mDepthTest;
    bool                                                 mShowBackface;
    bool                                                 mShowTextBackface;
    float                                                mLineGapHeight;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void populatePacketData(::PrimitiveShapeDataPayload& packetShapeData) const /*override*/;

    virtual void applyUpdatedData(::PrimitiveShapeDataPayload const& existing) /*override*/;

    virtual ~ScriptTextPrimitive() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ScriptTextPrimitive();
#endif

    MCNAPI ScriptTextPrimitive(
        ::std::variant<::ScriptModuleMinecraft::ScriptDimensionLocation, ::Vec3> const&          location,
        ::std::variant<::std::string, ::ScriptModuleMinecraft::ScriptRawMessageInterface> const& text,
        bool                                                                                     isDebugShape,
        uint                                                                                     maxTextLength,
        uint                                                                                     maxTextLines
    );

#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::ScriptModuleMinecraft::ScriptRGBA> const& getBackgroundColorOverride() const;

    MCNAPI ::std::optional<::mce::Color> getBackgroundMCEColor() const;

    MCNAPI bool getDepthTest() const;

    MCNAPI float getLineGapHeight() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::std::string const& getLocalizedText() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI uint getMaxLines() const;

    MCNAPI uint getMaxTextLength() const;

    MCNAPI bool getShowBackface() const;

    MCNAPI bool getShowTextBackface() const;
#endif

    MCNAPI ::std::variant<::std::string, ::ScriptModuleMinecraft::ScriptRawMessageInterface> getText() const;

#if defined(LL_PLAT_A)
    MCNAPI bool getUseRotation() const;

    MCNAPI void setBackgroundColorOverride(::std::optional<::ScriptModuleMinecraft::ScriptRGBA> const& color);
#endif

    MCNAPI void setDepthTest(bool depthTest);

#if defined(LL_PLAT_A)
    MCNAPI void setLineGapHeight(float lineGapHeight);
#endif

    MCNAPI void setShowBackface(bool showBackface);

    MCNAPI void setShowTextBackface(bool showTextBackface);

    MCNAPI ::Scripting::
        Result<void, ::ScriptModuleMinecraft::ScriptRawMessageError, ::Scripting::ArgumentOutOfBoundsError>
        setText(::std::variant<::std::string, ::ScriptModuleMinecraft::ScriptRawMessageInterface> const& text);

    MCNAPI void setUseRotation(bool useRotation);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptTextPrimitive() = default;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(
        ::std::variant<::ScriptModuleMinecraft::ScriptDimensionLocation, ::Vec3> const&          location,
        ::std::variant<::std::string, ::ScriptModuleMinecraft::ScriptRawMessageInterface> const& text,
        bool                                                                                     isDebugShape,
        uint                                                                                     maxTextLength,
        uint                                                                                     maxTextLines
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $populatePacketData(::PrimitiveShapeDataPayload& packetShapeData) const;

    MCNAPI void $applyUpdatedData(::PrimitiveShapeDataPayload const& existing);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft

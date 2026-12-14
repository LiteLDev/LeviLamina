#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/model/geom/ModelPart.h"
#include "mc/client/model/models/Model.h"
#include "mc/deps/minecraft_renderer/renderer/MaterialPtr.h"

// auto generated forward declare list
// clang-format off
class Actor;
class ScreenContext;
// clang-format on

class EnchantingBookModel : public ::Model {
public:
    // EnchantingBookModel inner types define
    enum class Part : int {
        LeftLid    = 0,
        RightLid   = 1,
        LeftPages  = 2,
        RightPages = 3,
        FlipPage1  = 4,
        FlipPage2  = 5,
        Seam       = 6,
        _NUM_PARTS = 7,
    };

public:
    // member variables
    // NOLINTBEGIN
    bool               mIsOnLectern;
    ::mce::MaterialPtr mDefaultMaterial;
    ::ModelPart        mBook[7];
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void render(
        ::ScreenContext& screenContext,
        ::Actor&         e,
        float            time,
        float            r,
        float            bob,
        float            yRot,
        float            xRot,
        float            scale
    ) /*override*/;

    virtual void setupAnim(float time, float r, float bob, float yRot, float xRot, float scale) /*override*/;

#if defined(LL_PLAT_C)
    virtual ~EnchantingBookModel() /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ~EnchantingBookModel() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI EnchantingBookModel();
#endif

#if defined(LL_PLAT_C)
    MCNAPI explicit EnchantingBookModel(bool isOnLectern);
#endif

#if defined(LL_PLAT_A)
    MCNAPI explicit EnchantingBookModel(bool const isOnLectern);
#endif

    MCNAPI void
    render(::ScreenContext& screenContext, float time, float r, float bob, float yRot, float xRot, float scale);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    EnchantingBookModel() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(bool isOnLectern);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(bool const isOnLectern);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $render(
        ::ScreenContext& screenContext,
        ::Actor&         e,
        float            time,
        float            r,
        float            bob,
        float            yRot,
        float            xRot,
        float            scale
    );

    MCNAPI void $setupAnim(float time, float r, float bob, float yRot, float xRot, float scale);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

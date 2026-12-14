#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/model/models/Model.h"
#include "mc/deps/minecraft_renderer/renderer/MaterialPtr.h"

// auto generated forward declare list
// clang-format off
class GeometryPtr;
class ModelPart;
class ScreenContext;
// clang-format on

class SerializedActorModel : public ::Model {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ModelPart> mParts;
    ::mce::MaterialPtr         mDefaultMaterial;
    ::mce::MaterialPtr         mGuiMaterial;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void render(::ScreenContext& screenContext) /*override*/;

    virtual ~SerializedActorModel() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI SerializedActorModel();

#if defined(LL_PLAT_C)
    MCNAPI void load(::GeometryPtr geo, ::gsl::span<::std::string_view const> modelNodeOrder);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setGuiMaterial();

    MCNAPI void setInWorldMaterial();

    MCNAPI void load(::GeometryPtr const geo, ::gsl::span<::std::string_view const> modelNodeOrder);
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
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $render(::ScreenContext& screenContext);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

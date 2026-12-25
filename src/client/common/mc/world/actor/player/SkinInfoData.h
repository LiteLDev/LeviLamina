#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/player/SerializedSkinRef.h"

// auto generated forward declare list
// clang-format off
namespace mce { struct Image; }
// clang-format on

class SkinInfoData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string       mDefaultMeshName;
    ::SerializedSkinRef mSkin;
    bool                mIsAlphaTest;
    bool                mIsDirty;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SkinInfoData();

    virtual void
    updateSkin(::SerializedSkinRef const& skin, ::mce::Image const* skinData, ::mce::Image const* capeData) = 0;

    virtual bool hasValidTexture() = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::SerializedSkinRef const& getSkin() const;

    MCNAPI ::SerializedSkinRef& getSkinMutable();

    MCNAPI ::std::string const& getSkinName() const;

    MCNAPI bool isDirty() const;

    MCNAPI void setClean();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    SkinInfoData() = default;
#endif

#if defined(LL_PLAT_A)
    SkinInfoData();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/common/SubClientId.h"
#include "mc/deps/core/image/Image.h"
#include "mc/deps/minecraft_renderer/renderer/BedrockTexture.h"
#include "mc/world/actor/player/SkinInfoData.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class AnimatedImageData;
#endif
class SerializedSkinRef;
// clang-format on

class ClientSkinInfoData : public ::SkinInfoData {
public:
    // member variables
    // NOLINTBEGIN
    ::SubClientId                   mSubClientId;
    ::BedrockTexture                mSkinTexture;
    ::std::vector<::BedrockTexture> mSkinAnimatedTextures;
    ::BedrockTexture                mCapeTexture;
    ::mce::Image                    mLodSkinImage;
    ::BedrockTexture                mLodSkinTexture;
    ::std::string                   mLodSkinProfileHash;
    bool                            mValid;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ClientSkinInfoData() /*override*/;

    virtual void updateSkin(
        ::SerializedSkinRef const& skin,
        ::mce::Image const*        skinData,
        ::mce::Image const*        capeData
    ) /*override*/;

    virtual bool hasValidTexture() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) ClientSkinInfoData();

#if defined(LL_PLAT_A)
    MCNAPI ::mce::Image const* getCapeImage() const;

    MCNAPI ::BedrockTexture const& getCapeTexture();

    MCNAPI ::mce::Image const* getLodSkinImage() const;

    MCNAPI ::BedrockTexture const& getLodSkinTexture() const;

    MCNAPI ::std::vector<::AnimatedImageData> const& getSkinAnimatedImages() const;

    MCNAPI ::std::vector<::BedrockTexture> const& getSkinAnimatedTextures() const;

    MCNAPI ::mce::Image const* getSkinImage() const;

    MCNAPI ::BedrockTexture const& getSkinTexture();

    MCNAPI void setCapeTexture(::BedrockTexture&& newTexture);

    MCNAPI void setLodSkinTexture(::BedrockTexture&& newTexture);
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI) void setSkinAnimatedTextures(::std::vector<::BedrockTexture>&& newTextures);

#if defined(LL_PLAT_A)
    MCNAPI void setSkinTexture(::BedrockTexture&& newTexture);
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI) bool trySetLodSkinImage(::mce::Image&& image, ::std::string const& profileHash);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void unload();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ClientSkinInfoData(::ClientSkinInfoData const&) = default;

#if defined(LL_PLAT_C)
    explicit ClientSkinInfoData(::SubClientId);
#endif

#if defined(LL_PLAT_A)
    explicit ClientSkinInfoData(::SubClientId const);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ClientSkinInfoData& operator=(ClientSkinInfoData const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void $updateSkin(::SerializedSkinRef const& skin, ::mce::Image const* skinData, ::mce::Image const* capeData);

    LL_PLATVAL_SC(MCNAPI, MCAPI) bool $hasValidTexture();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

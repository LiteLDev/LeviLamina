#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/PathBuffer.h"
#include "mc/deps/core/resource/ResourceLocation.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core_graphics/file_watcher/FileWatcherHandle.h"
#include "mc/world/actor/player/SerializedSkinRef.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class ContentIdentity;
#endif
class MinecraftGraphics;
class SkinPack;
namespace Core { class Path; }
#if defined(LL_PLAT_A)
namespace mce { class UUID; }
#endif
namespace mce { struct Image; }
struct FileWatcherUpdate;
// clang-format on

class Skin {
public:
    // Skin inner types define
    enum class SkinType : int {
        CustomDummy = 0,
        CustomUser  = 1,
        Free        = 2,
        Paid        = 3,
        Persona     = 4,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::Core::PathBuffer<::std::string>       mSkinTextureName;
    ::SkinPack const*                       mSkinPack;
    ::std::shared_ptr<::FileWatcherUpdate>  mFileWatcherUpdate;
    ::std::string                           mName;
    ::std::string                           mLocName;
    ::std::string                           mSerializableName;
    ::std::string                           mSerializableLegacyName;
    ::Core::PathBuffer<::std::string>       mCapeTextureName;
    ::ResourceLocation                      mSkinImageLocation;
    ::ResourceLocation                      mCapeImageLocation;
    ::ResourceLocation                      mAnimationsLocation;
    ::ResourceLocation                      mAnimationControllersLocation;
    ::Skin::SkinType                        mSkinType;
    ::mce::FileWatcherHandle                mSkinFileWatcherHandle;
    ::mce::FileWatcherHandle                mCapeFileWatcherHandle;
    int                                     mSkinIndex;
    ::std::chrono::steady_clock::time_point mLastUpdated;
    bool                                    mIsCapeOnClassicSkin;
    ::std::string                           mCapeId;
    ::SerializedSkinRef                     mSerializedSkin;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Skin(::Skin const& rhs);

    MCNAPI Skin(::Skin&& rhs);

    MCNAPI Skin(
        ::SkinPack&          skinPack,
        ::std::string const& name,
        ::Core::Path const&  skinTextureName,
        ::Core::Path const&  capeTextureName,
        ::std::string const& skinTypeName,
        ::SerializedSkinRef  skinInfo,
        int                  skinIndex
    );

    MCNAPI ~Skin();

#if defined(LL_PLAT_A)
    MCNAPI ::std::string const& getCapeId() const;
#endif

    MCNAPI ::mce::Image const*
    getCapeImage(::Bedrock::NotNullNonOwnerPtr<::MinecraftGraphics> const& minecraftGraphics, bool isPlayer) const;

#if defined(LL_PLAT_A)
    MCNAPI ::ContentIdentity const& getContentIdentity() const;

    MCNAPI ::std::chrono::steady_clock::time_point const& getLastUpdated() const;

    MCNAPI ::std::string const& getLocName() const;

    MCNAPI ::std::string const& getName() const;
#endif

    MCNAPI ::std::string getNameWithCapeIdAppended() const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::string const& getSerializableName() const;

    MCNAPI ::SerializedSkinRef const& getSerializedSkin() const;
#endif

    MCNAPI ::mce::Image const*
    getSkinImage(::Bedrock::NotNullNonOwnerPtr<::MinecraftGraphics> const& minecraftGraphics) const;

#if defined(LL_PLAT_A)
    MCNAPI ::ResourceLocation const& getSkinImageLocation() const;

    MCNAPI int getSkinIndex() const;

    MCNAPI ::mce::UUID const& getSkinPackId() const;
#endif

    MCNAPI bool isCustomSkin() const;

#if defined(LL_PLAT_A)
    MCNAPI bool isFree() const;

    MCNAPI bool isPersonaSkin() const;

    MCNAPI bool isPlatformLocked() const;

    MCNAPI bool isValid() const;
#endif

    MCNAPI void setCapeTextureName(::std::string const& capeId, ::std::string const& capeTextureName);

#if defined(LL_PLAT_A)
    MCNAPI void setSkinImageLocation(::ResourceLocation const& overrideLocation);

    MCNAPI ::FileWatcherUpdate& shouldUpdate() const;

    MCNAPI void skinUpdated();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Skin() = default;

    Skin(::SkinPack&, ::std::string const&, ::ResourceLocation const&, ::SerializedSkinRef&&, int);

    ::Skin& operator=(::Skin const&) = default;

    ::Skin& operator=(::Skin&&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Skin const& rhs);

    MCNAPI void* $constructor(::Skin&& rhs);

    MCNAPI void* $constructor(
        ::SkinPack&          skinPack,
        ::std::string const& name,
        ::Core::Path const&  skinTextureName,
        ::Core::Path const&  capeTextureName,
        ::std::string const& skinTypeName,
        ::SerializedSkinRef  skinInfo,
        int                  skinIndex
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

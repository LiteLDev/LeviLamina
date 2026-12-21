#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/FontHandle.h"
#include "mc/deps/application/AppPlatformListener.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class Font;
class ResourceLoadManager;
class ResourceLocation;
namespace Bedrock::Threading { template <typename T0> class Async; }
namespace Core { class Path; }
namespace mce { class TextureGroup; }
// clang-format on

class FontRepository : public ::AppPlatformListener, public ::Bedrock::EnableNonOwnerReferences {
public:
    // FontRepository inner types define
    using NonNullFontPtr = ::gsl::not_null<::std::shared_ptr<::Font>>;

public:
    // member variables
    // NOLINTBEGIN
    bool                                                      mIsInitialized;
    ::std::vector<::gsl::not_null<::std::shared_ptr<::Font>>> mLoadedFonts;
    ::std::unordered_map<::std::string, uint64>               mFontNameToIdentifier;
    uint64                                                    mDefaultFontId;
    uint64                                                    mRuneFontId;
    uint64                                                    mUnicodeFontId;
    uint64                                                    mSmoothFontLatinFontId;
    uint64                                                    mSmoothFontWithHangulFallbackFontId;
    uint64                                                    mUIFontId;
    uint64                                                    mSmoothSmallFontID;
    ::FontHandle                                              mFontHandle;
    ::FontHandle                                              mRuneFontHandle;
    ::FontHandle                                              mUnicodeFontHandle;
    ::FontHandle                                              mSmoothFontLatinHandle;
    ::FontHandle                                              mUIFontHandle;
    ::std::unordered_map<uint64, ::std::shared_ptr<::Font>>   mOriginalMinecraftFonts;
    ::std::unordered_map<uint64, ::std::shared_ptr<::Font>>   mOverriddenFonts;
    ::std::vector<::Bedrock::Threading::Async<void>>          mFontLoadingTaskTrackers;
    ::std::shared_ptr<::mce::TextureGroup>                    mFontTextureGroup;
    ::std::string                                             mLanguageCode;
    ::Bedrock::NotNullNonOwnerPtr<::ResourceLoadManager>      mResourceLoadManager;
    bool                                                      mIsOnLowMemoryDevice;
    bool                                                      mHasLoggedFontLoadFailure;
    bool                                                      mHasLoggedMissingSmoothFontWithHangulFallback;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~FontRepository() /*override*/;

    virtual void onAppSuspended() /*override*/;

    virtual void onDeviceLost() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI FontRepository(::Bedrock::NotNullNonOwnerPtr<::ResourceLoadManager> manager, bool isOnLowMemoryDevice);

    MCNAPI void _queueBitmapFont(
        ::std::string const&                 alias,
        ::Core::Path const&                  asciiName,
        ::Core::Path const&                  unicodeName,
        ::std::weak_ptr<::mce::TextureGroup> textureGroupWeakPtr,
        uchar                                asciiSheetCount
    );

    MCNAPI void _queueMsdfFont(
        ::std::string const&                 alias,
        ::Core::Path const&                  fontPagePrefix,
        ::std::weak_ptr<::mce::TextureGroup> textureGroupWeakPtr
    );

#if defined(LL_PLAT_C)
    MCNAPI void _setDefaultFont(::std::string const& fontName, uint64 fontId, ::std::shared_ptr<::Font> font);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _setDefaultFont(::std::string const& fontName, uint64 const fontId, ::std::shared_ptr<::Font> font);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void _setFontIfOverride(uint64 fontId, ::std::shared_ptr<::Font> font);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _setFontIfOverride(uint64 const fontId, ::std::shared_ptr<::Font> font);
#endif

    MCNAPI void
    _setMinecraftSmoothFontStyle(float guiScale, ::std::string const& languageCode, bool supportsCjkSmoothFont);

    MCNAPI uint64 addPreloadedFont(::std::string const& fontName, ::gsl::not_null<::std::shared_ptr<::Font>> font);

#if defined(LL_PLAT_A)
    MCNAPI void clearStringCache();

    MCNAPI ::Font& getFont(uint64 fontId);
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)::FontHandle getFontFromFontType(::std::string const& fontType) const;

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::FontHandle const> getFontHandle() const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::FontHandle getFontHandle(uint64 fontId);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::FontHandle getFontHandle(uint64 const fontId);
#endif

    MCNAPI uint64 getFontIdentifier(::std::string const& fontName);

    MCNAPI ::std::vector<::ResourceLocation> getReloadFontTextures() const;

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::FontHandle const> getRuneFontHandle() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::FontHandle const> getUnicodeFontHandle() const;
#endif

    MCNAPI bool haveDefaultFontsLoaded();

    MCNAPI void initDefaultFontHandles();

#if defined(LL_PLAT_A)
    MCNAPI bool isFontIdInRepository(uint64 const fontId);

    MCNAPI bool isReloadingTextures();
#endif

    MCNAPI bool isRepositoryInitialized();

    MCNAPI void loadDefaultFonts(::std::shared_ptr<::mce::TextureGroup> textureGroup);

    MCNAPI void onLanguageChanged(::std::string const& languageCode);

    MCNAPI void parseAndLoadMetadataFonts(::std::shared_ptr<::mce::TextureGroup> textureGroup);

    MCNAPI void reloadFontTextures(bool blockingLoad);

#if defined(LL_PLAT_A)
    MCNAPI void resetPerFontData();

    MCNAPI void setMinecraftSmoothFontStyle(float guiScale, ::std::string const& languageCode);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void setMinecraftUIFontStyle(::std::string const& languageCode);
#endif

    MCNAPI void setUseFontOverrides(bool useOverrides);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FontRepository();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) static uint64& INVALID_FONT();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Bedrock::NotNullNonOwnerPtr<::ResourceLoadManager> manager, bool isOnLowMemoryDevice);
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
    MCNAPI void $onAppSuspended();

    MCNAPI void $onDeviceLost();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForEnableNonOwnerReferences();
#endif
    // NOLINTEND
};

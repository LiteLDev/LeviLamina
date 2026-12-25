#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/audio/asset_streaming/IAudioAssetProvider.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class ResourceLocation;
class ResourcePackManager;
namespace Audio { class IStreamableAudioAsset; }
namespace Core { class PathView; }
// clang-format on

class ResourcePackAudioAssetProvider : public ::Audio::IAudioAssetProvider {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::ResourcePackManager const> mResourcePackManager;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual ::std::unique_ptr<::Audio::IStreamableAudioAsset> openStreamableAudioAsset(
        ::ResourceLocation const&         resourceLocation,
        ::gsl::span<::std::string const>  extensions,
        ::std::optional<::Core::PathView> tempDirectory
    ) const /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ::std::unique_ptr<::Audio::IStreamableAudioAsset> openStreamableAudioAsset(
        ::ResourceLocation const&         resourceLocation,
        ::gsl::span<::std::string const>  extensions,
        ::std::optional<::Core::PathView> tempDirectory
    ) const /*override*/;
#endif

    virtual ~ResourcePackAudioAssetProvider() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ResourcePackAudioAssetProvider(::Bedrock::NotNullNonOwnerPtr<::ResourcePackManager const>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ResourcePackAudioAssetProvider();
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
#if defined(LL_PLAT_C)
    MCNAPI ::std::unique_ptr<::Audio::IStreamableAudioAsset> $openStreamableAudioAsset(
        ::ResourceLocation const&         resourceLocation,
        ::gsl::span<::std::string const>  extensions,
        ::std::optional<::Core::PathView> tempDirectory
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::unique_ptr<::Audio::IStreamableAudioAsset> $openStreamableAudioAsset(
        ::ResourceLocation const&         resourceLocation,
        ::gsl::span<::std::string const>  extensions,
        ::std::optional<::Core::PathView> tempDirectory
    ) const;
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

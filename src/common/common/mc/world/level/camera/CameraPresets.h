#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/deps/shared_types/v1_26_50/camera/CameraPreset.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/molang/MolangVersion.h"

// auto generated forward declare list
// clang-format off
class Experiments;
class IMinecraftEventing;
class LinkedAssetValidator;
class ResourcePackManager;
namespace PuvLoadData { struct LoadResultWithTiming; }
namespace SharedTypes::v1_26_50 { struct CameraPreset; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

class CameraPresets {
public:
    // CameraPresets inner types declare
    // clang-format off
    struct CameraList;
    // clang-format on

    // CameraPresets inner types define
    struct CameraList {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string       mName;
        ::std::vector<uint> mPresetIndices;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI CameraList(::CameraPresets::CameraList const&);
#endif

        MCNAPI ~CameraList();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        CameraList& operator=(CameraList const&);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void* $constructor(::CameraPresets::CameraList const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::SharedTypes::v1_26_50::CameraPreset> mPresets;
    ::std::vector<::CameraPresets::CameraList>           mLists;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~CameraPresets();

    MCNAPI ::PuvLoadData::LoadResultWithTiming _parseAndLoadCameraPreset(
        ::std::string const&                               fileData,
        ::MolangVersion                                    molangVersion,
        ::cereal::ReflectionCtx const&                     ctx,
        ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> validator
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::PuvLoadData::LoadResultWithTiming _parseAndLoadCameraPreset(
        ::std::string const&                                     fileData,
        ::MolangVersion                                          molangVersion,
        ::cereal::ReflectionCtx const&                           ctx,
        ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> const validator
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void _storeCameraList(::CameraPresets::CameraList&& list);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::std::string> buildCameraPresetList() const;

    MCNAPI ::SharedTypes::v1_26_50::CameraPreset const* getCameraPreset(uint64 presetIndex) const;

    MCNAPI ::std::optional<uint> getCameraPresetIndex(::std::string const& presetName) const;

    MCNAPI bool isEmpty() const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void loadPresets(
        ::ResourcePackManager&                             resourcePackManager,
        ::Experiments const&                               experiments,
        ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> validator,
        ::IMinecraftEventing&                              eventing
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void loadPresets(
        ::ResourcePackManager&                                   resourcePackManager,
        ::Experiments const&                                     experiments,
        ::Bedrock::NonOwnerPointer<::LinkedAssetValidator> const validator,
        ::IMinecraftEventing&                                    eventing
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ::CameraPresets& operator=(::CameraPresets&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CameraPresets& operator=(CameraPresets const&);
    CameraPresets();
    CameraPresets(CameraPresets const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);

    MCNAPI static bool isAllowedEaseTarget(::std::string const& easeTarget);

    MCNAPI static bool isVanillaCamera(::std::string const& cameraName);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

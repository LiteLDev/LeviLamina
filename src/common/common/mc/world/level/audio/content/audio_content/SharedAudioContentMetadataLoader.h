#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace AudioContent::SharedMetadata::v1_0_0 { struct SharedAudioContentMetadata; }
namespace Bedrock { template <typename T0, typename T1> class Result; }
// clang-format on

namespace AudioContent {

class SharedAudioContentMetadataLoader {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                                          mUnk4e840e;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(264, 240)> mUnk4704d2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI SharedAudioContentMetadataLoader();

#if defined(LL_PLAT_A)
    MCNAPI ~SharedAudioContentMetadataLoader();
#endif

    MCNAPI ::Bedrock::Result<::AudioContent::SharedMetadata::v1_0_0::SharedAudioContentMetadata>
    load(::std::string document) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ~SharedAudioContentMetadataLoader() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SharedAudioContentMetadataLoader& operator=(SharedAudioContentMetadataLoader const&);
#endif

#if defined(LL_PLAT_A)
    SharedAudioContentMetadataLoader& operator=(SharedAudioContentMetadataLoader const&);
    SharedAudioContentMetadataLoader(SharedAudioContentMetadataLoader const&);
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
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace AudioContent

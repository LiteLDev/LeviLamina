#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace AudioContent::ServerContent::v1_0_0 { struct ServerAudioContent; }
namespace Bedrock { template <typename T0, typename T1> class Result; }
// clang-format on

namespace AudioContent {

class ServerAudioContentLoader {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                                          mUnkc6f638;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(264, 240)> mUnk9be85d;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ServerAudioContentLoader();

#if defined(LL_PLAT_A)
    MCNAPI ~ServerAudioContentLoader();
#endif

    MCNAPI ::Bedrock::Result<::AudioContent::ServerContent::v1_0_0::ServerAudioContent>
    load(::std::string document) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ~ServerAudioContentLoader() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ServerAudioContentLoader& operator=(ServerAudioContentLoader const&);
#endif

#if defined(LL_PLAT_A)
    ServerAudioContentLoader& operator=(ServerAudioContentLoader const&);
    ServerAudioContentLoader(ServerAudioContentLoader const&);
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

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct StreamingMusicEntry;
// clang-format on

class StreamingAudioExperimentData {
public:
    // StreamingAudioExperimentData inner types define
    using AllowedEventNames = ::std::unordered_set<::std::string>;

    using StreamingMusicTable = ::std::unordered_map<::std::string, ::StreamingMusicEntry>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk469b38;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnkfa2705;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI StreamingAudioExperimentData(
        ::std::unordered_map<::std::string, ::StreamingMusicEntry> streamingMusicTable,
        ::std::unordered_set<::std::string>                        allowedEventNames
    );

    MCNAPI ::StreamingMusicEntry const* findBySoundPath(::std::string const& soundPath) const;

    MCNAPI bool isEventAllowed(::std::string const& eventName) const;

    MCNAPI ~StreamingAudioExperimentData();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StreamingAudioExperimentData() = default;

#if defined(LL_PLAT_S)
    StreamingAudioExperimentData(
        ::std::unordered_map<::std::string, ::StreamingMusicEntry> streamingMusicTable,
        ::std::unordered_set<::std::string>                        allowedEventNames
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    StreamingAudioExperimentData& operator=(StreamingAudioExperimentData const&);
#endif

#if !defined(LL_PLAT_S)
    StreamingAudioExperimentData& operator=(StreamingAudioExperimentData const&);
    StreamingAudioExperimentData(StreamingAudioExperimentData const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::StreamingAudioExperimentData const& getMainMenuMusicData();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(
        ::std::unordered_map<::std::string, ::StreamingMusicEntry> streamingMusicTable,
        ::std::unordered_set<::std::string>                        allowedEventNames
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/audio/online_streaming/AudioContentId.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class IAudioContentRegistrationProvider;
class PacketSender;
// clang-format on

class ClientAudioContentRegistrationSynchronizer {
public:
    // member variables
    // NOLINTBEGIN
    ::gsl::not_null<::std::unique_ptr<::IAudioContentRegistrationProvider>> mAudioContentRegistrationProvider;
    ::Bedrock::NotNullNonOwnerPtr<::PacketSender>                           mPacketSender;
    ::std::unordered_set<::AudioContentId>                                  mSentAudioContentIds;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ClientAudioContentRegistrationSynchronizer(
        ::std::unique_ptr<::IAudioContentRegistrationProvider>,
        ::Bedrock::NotNullNonOwnerPtr<::PacketSender> const&
    );

    ~ClientAudioContentRegistrationSynchronizer() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ClientAudioContentRegistrationSynchronizer();
    // NOLINTEND
};

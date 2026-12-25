#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"

// auto generated forward declare list
// clang-format off
class ActorSoundIdentifier;
class Vec3;
namespace Bedrock::PubSub { template <typename T0, typename T1, auto T2> class Publisher; }
namespace Bedrock::PubSub { template <typename T0> class Connector; }
namespace Bedrock::PubSub::ThreadModel { struct MultiThreaded; }
struct PlaySoundOptions;
struct SoundEventIdentifier;
// clang-format on

class ILevelSoundManagerConnector : public ::Bedrock::EnableNonOwnerReferences {
public:
    // ILevelSoundManagerConnector inner types define
    using OnLevelSoundEvent = ::Bedrock::PubSub::Publisher<
        void(::SoundEventIdentifier const&, ::Vec3 const&, int, ::ActorSoundIdentifier const&, bool),
        ::Bedrock::PubSub::ThreadModel::MultiThreaded,
        0>;

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ILevelSoundManagerConnector() /*override*/ = default;

    virtual ::Bedrock::PubSub::Connector<
        void(::SoundEventIdentifier const&, ::Vec3 const&, int, ::ActorSoundIdentifier const&, bool)>&
    getOnLevelSoundEventConnector() = 0;

    virtual ::Bedrock::PubSub::Connector<void(::PlaySoundOptions const&)>&
    getOnLevelSoundEventWithVolumeAndPitchConnector() = 0;

    virtual ::Bedrock::PubSub::Connector<void(::std::string const&)>& getOnStopLevelSoundEventConnector() = 0;

    virtual ::Bedrock::PubSub::Connector<void()>& getOnStopAllLevelSoundsEventConnector() = 0;

    virtual ::Bedrock::PubSub::Connector<void()>& getOnStopMusicEventConnector() = 0;
    // NOLINTEND
};

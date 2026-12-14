#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class LevelStorage;
namespace Bedrock::PubSub { template <typename T0> class Connector; }
// clang-format on

class ILevelStorageManagerConnector {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ILevelStorageManagerConnector() = default;

    virtual ::Bedrock::PubSub::Connector<void(::LevelStorage&)>& getOnSaveConnector() = 0;

    virtual ::Bedrock::PubSub::Connector<void(::LevelStorage&)>& getOnSaveGameDataConnector() = 0;

    virtual ::Bedrock::PubSub::Connector<void(::LevelStorage&)>& getOnSaveLevelDataConnector() = 0;

    virtual ::Bedrock::PubSub::Connector<void(bool&)>& getOnCanStartGameSaveTimerCheckConnector() = 0;

    virtual ::Bedrock::PubSub::Connector<void(::LevelStorage&)>& getOnStartLeaveGameConnector() = 0;

    virtual ::Bedrock::PubSub::Connector<void()>& getOnAppSuspendConnector() = 0;
    // NOLINTEND
};

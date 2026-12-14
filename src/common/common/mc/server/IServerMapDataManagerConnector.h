#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class MapItemSavedData;
namespace Bedrock::PubSub { template <typename T0> class Connector; }
// clang-format on

class IServerMapDataManagerConnector {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::Bedrock::PubSub::Connector<void(::MapItemSavedData&)>& getOnCreateMapSavedDataConnector() = 0;
    // NOLINTEND
};

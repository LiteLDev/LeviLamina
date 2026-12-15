#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/Factory.h"

// auto generated forward declare list
// clang-format off
class ActorEventResponse;
class SemVersion;
namespace JsonUtil { class EmptyClass; }
namespace JsonUtil { template <typename T0, typename T1> class JsonSchemaObjectNode; }
// clang-format on

struct ActorEventResponseCollection {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::shared_ptr<::ActorEventResponse>> mResponses;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::ActorEventResponseCollection>>
    buildSchema(::std::string const& name, ::SemVersion const& version, ::Factory<::ActorEventResponse> const& factory);
    // NOLINTEND
};

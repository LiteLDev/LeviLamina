#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/Factory.h"

// auto generated forward declare list
// clang-format off
class EventResponse;
class SemVersion;
namespace JsonUtil { class EmptyClass; }
namespace JsonUtil { template <typename T0, typename T1> class JsonSchemaObjectNode; }
// clang-format on

struct EventResponseCollection {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::shared_ptr<::EventResponse>> mResponses;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::EventResponseCollection>>
    buildSchema(::std::string const& name, ::SemVersion const& version, ::Factory<::EventResponse> const& factory);
    // NOLINTEND
};

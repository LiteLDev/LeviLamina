#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/Factory.h"

// auto generated forward declare list
// clang-format off
class EventResponse;
#if defined(LL_PLAT_A)
class SemVersion;
#endif
namespace JsonUtil { class EmptyClass; }
namespace JsonUtil { template <typename T0, typename T1> class JsonSchemaObjectNode; }
struct EventResponseCollection;
struct PackLoadInfo;
// clang-format on

class EventResponseFactory : public ::Factory<::EventResponse> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::EventResponseCollection>> mSchema;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EventResponseFactory();

    virtual void initializeFactory(::PackLoadInfo const& packLoadInfo) = 0;

    virtual void initSchema() = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void initSchema(::std::string const& schemaName, ::SemVersion const& version);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

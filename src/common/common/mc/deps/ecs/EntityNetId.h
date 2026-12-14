#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class EntityContext;
#endif
class ReadOnlyBinaryStream;
namespace Bedrock { template <typename T0, typename T1> class Result; }
// clang-format on

class EntityNetId : public ::ll::IndirectReturn<EntityNetId> {
public:
    // member variables
    // NOLINTBEGIN
    uint mRawId;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EntityNetId() = default;

    EntityNetId(::EntityNetId const&) = default;

    EntityNetId(::EntityNetId&&) = default;

    explicit EntityNetId(uint);

    ::EntityNetId& operator=(::EntityNetId const&) = default;

    ::EntityNetId& operator=(::EntityNetId&&) = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::EntityNetId _serverGetEntityNetId(::EntityContext const& entity);

    MCNAPI static uint cerealize(::EntityNetId const& instance);

    MCNAPI static void decerealize(::EntityNetId& instance, uint value);
#endif

    MCNAPI static ::Bedrock::Result<::EntityNetId> deserialize(::ReadOnlyBinaryStream& stream);
    // NOLINTEND
};

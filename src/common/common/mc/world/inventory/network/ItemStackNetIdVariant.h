#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/inventory/network/TypedClientNetId.h"
#include "mc/world/inventory/network/TypedServerNetId.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class BinaryStream;
#endif
class ReadOnlyBinaryStream;
namespace Bedrock { template <typename T0, typename T1> class Result; }
struct ItemStackLegacyRequestIdTag;
struct ItemStackNetIdTag;
struct ItemStackRequestIdTag;
// clang-format on

struct ItemStackNetIdVariant {
public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<::ItemStackNetId, ::ItemStackRequestId, ::ItemStackLegacyRequestId> mVariant;
    // NOLINTEND

public:
    ItemStackNetIdVariant() : mVariant(ItemStackNetId(0)) {}

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ItemStackNetIdVariant();

    MCNAPI ItemStackNetIdVariant(::ItemStackNetIdVariant const&);

    MCNAPI ItemStackNetIdVariant(::ItemStackNetIdVariant&&);
#endif

    MCNAPI ::Bedrock::Result<void> deserialize(::ReadOnlyBinaryStream& stream);

#if defined(LL_PLAT_A)
    MCNAPI bool hasServerNetId() const;

    MCNAPI bool isValid() const;

    MCNAPI ::ItemStackNetIdVariant& operator=(::ItemStackLegacyRequestId const& legacyClientRequestId);

    MCNAPI ::ItemStackNetIdVariant& operator=(::ItemStackRequestId const& clientRequestId);

    MCNAPI ::ItemStackNetIdVariant& operator=(::ItemStackNetId const& serverNetId);

    MCNAPI ::ItemStackNetIdVariant& operator=(::ItemStackNetIdVariant const&);

    MCNAPI ::ItemStackNetIdVariant& operator=(::ItemStackNetIdVariant&&);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool operator==(::ItemStackNetIdVariant const& other) const;

#if defined(LL_PLAT_A)
    MCNAPI void serialize(::BinaryStream& stream) const;
#endif

    MCNAPI ::std::string toString() const;

#if defined(LL_PLAT_A)
    MCNAPI ::ItemStackLegacyRequestId const* tryGetLegacyRequestId() const;

    MCNAPI ::ItemStackRequestId const* tryGetRequestId() const;

    MCNAPI ::ItemStackNetId const* tryGetServerNetId() const;

    MCNAPI ~ItemStackNetIdVariant();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ItemStackNetIdVariant() = default;
#endif

    explicit ItemStackNetIdVariant(::ItemStackLegacyRequestId const&);

    explicit ItemStackNetIdVariant(::ItemStackRequestId const&);

    explicit ItemStackNetIdVariant(::ItemStackNetId const&);

#if !defined(LL_PLAT_A)
    ItemStackNetIdVariant(::ItemStackNetIdVariant const&) = default;

    ItemStackNetIdVariant(::ItemStackNetIdVariant&&) = default;

    ::ItemStackNetIdVariant& operator=(::ItemStackNetIdVariant const&) = default;

    ::ItemStackNetIdVariant& operator=(::ItemStackNetIdVariant&&) = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::ItemStackNetIdVariant const&);

    MCNAPI void* $constructor(::ItemStackNetIdVariant&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

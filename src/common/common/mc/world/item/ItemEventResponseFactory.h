#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/resources/IPackLoadScoped.h"
#include "mc/util/EventResponseFactory.h"

// auto generated forward declare list
// clang-format off
class SemVersion;
namespace SharedTypes::v1_26_50 { struct ItemDocument; }
struct LegacyEventItemComponentData;
struct PackLoadInfo;
// clang-format on

class ItemEventResponseFactory : public ::EventResponseFactory, public ::IPackLoadScoped {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ItemEventResponseFactory() /*override*/;

    virtual void initializeFactory(::PackLoadInfo const& packLoadInfo) /*override*/;

    virtual void initSchema() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ItemEventResponseFactory(::PackLoadInfo const& packLoadInfo);
#endif

    MCNAPI ::std::optional<::LegacyEventItemComponentData> makeLegacyEvents(
        ::SemVersion const&                          documentVersion,
        ::SharedTypes::v1_26_50::ItemDocument const& itemDocument
    ) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit ItemEventResponseFactory(::PackLoadInfo const& packLoadInfo);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ItemEventResponseFactory();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::PackLoadInfo const& packLoadInfo);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $initializeFactory(::PackLoadInfo const& packLoadInfo);

    MCNAPI void $initSchema();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForEventResponseFactory();
#endif

    MCNAPI static void** $vftableForIPackLoadScoped();

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

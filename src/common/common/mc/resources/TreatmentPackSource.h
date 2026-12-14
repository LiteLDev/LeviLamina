#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/resource/PackOrigin.h"
#include "mc/deps/core/resource/PackType.h"
#include "mc/resources/PackSource.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Pack;
#endif
struct PackSourceLoadOptions;
struct PackSourceLoadResult;
struct TreatmentPackSourceOptions;
// clang-format on

class TreatmentPackSource : public ::PackSource {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>                     mUnkca5dea;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnke40f51;
    ::ll::UntypedStorage<1, 1>                     mUnk995887;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~TreatmentPackSource() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~TreatmentPackSource() /*override*/;
#endif

    virtual ::PackOrigin getPackOrigin() const /*override*/;

    virtual ::PackType getPackType() const /*override*/;

    virtual ::PackSourceLoadResult _loadImpl(::PackSourceLoadOptions&& options) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void addPack(::std::shared_ptr<::Pack>&& pack);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit TreatmentPackSource(::TreatmentPackSourceOptions);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TreatmentPackSource& operator=(TreatmentPackSource const&);
    TreatmentPackSource();
    TreatmentPackSource(TreatmentPackSource const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ::PackOrigin $getPackOrigin() const;

    MCNAPI ::PackType $getPackType() const;

    MCNAPI ::PackSourceLoadResult $_loadImpl(::PackSourceLoadOptions&& options);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

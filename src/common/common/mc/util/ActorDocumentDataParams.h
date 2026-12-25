#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/sem_ver/SemVersion.h"
#include "mc/deps/puv/ComponentStorageLoadDataRefVariant.h"
#include "mc/resources/MinEngineVersion.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::Beta { struct ActorDefinitions; }
namespace SharedTypes::v1_26_60 { struct ActorDefinitions; }
// clang-format on

struct ActorDocumentDataParams {
public:
    // member variables
    // NOLINTBEGIN
    ::ComponentStorageLoadDataRefVariant<
        ::SharedTypes::v1_26_60::ActorDefinitions,
        ::SharedTypes::Beta::ActorDefinitions>
                             mValue;
    ::SemVersion const       mFormatVersion;
    ::MinEngineVersion const mMinEngineVersion;
    bool const               mIsBaseGamePack;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ActorDocumentDataParams(
        ::ComponentStorageLoadDataRefVariant<
            ::SharedTypes::v1_26_60::ActorDefinitions,
            ::SharedTypes::Beta::ActorDefinitions> value,
        ::SemVersion const&                        formatVersion,
        ::MinEngineVersion const&                  minEngineVersion,
        bool                                       isBaseGamePack
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ActorDocumentDataParams(
        ::ComponentStorageLoadDataRefVariant<
            ::SharedTypes::v1_26_60::ActorDefinitions,
            ::SharedTypes::Beta::ActorDefinitions> value,
        ::SemVersion const&                        formatVersion,
        ::MinEngineVersion const&                  minEngineVersion,
        bool const                                 isBaseGamePack
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ActorDocumentDataParams(::ActorDocumentDataParams const&);
#endif

    MCNAPI ~ActorDocumentDataParams();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ActorDocumentDataParams& operator=(ActorDocumentDataParams const&);
    ActorDocumentDataParams();
#endif

#if defined(LL_PLAT_A)
    ActorDocumentDataParams();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::ComponentStorageLoadDataRefVariant<
            ::SharedTypes::v1_26_60::ActorDefinitions,
            ::SharedTypes::Beta::ActorDefinitions> value,
        ::SemVersion const&                        formatVersion,
        ::MinEngineVersion const&                  minEngineVersion,
        bool                                       isBaseGamePack
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::ComponentStorageLoadDataRefVariant<
            ::SharedTypes::v1_26_60::ActorDefinitions,
            ::SharedTypes::Beta::ActorDefinitions> value,
        ::SemVersion const&                        formatVersion,
        ::MinEngineVersion const&                  minEngineVersion,
        bool const                                 isBaseGamePack
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ActorDocumentDataParams const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

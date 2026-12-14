#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/sem_ver/SemVersion.h"
#include "mc/resources/MinEngineVersion.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::Beta { struct ActorDefinitions; }
namespace SharedTypes::v1_26_60 { struct ActorDefinitions; }
template <typename T0, typename T1> class ComponentStorageLoadDataRefVariant;
// clang-format on

struct ActorDocumentDataParams {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mValue;
    ::SemVersion const          mFormatVersion;
    ::MinEngineVersion const    mMinEngineVersion;
    bool const                  mIsBaseGamePack;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ActorDocumentDataParams(
        ::ComponentStorageLoadDataRefVariant<
            ::SharedTypes::v1_26_60::ActorDefinitions,
            ::SharedTypes::Beta::ActorDefinitions> value,
        ::SemVersion const&                        formatVersion,
        ::MinEngineVersion const&                  minEngineVersion,
        bool const                                 isBaseGamePack
    );

    MCNAPI ~ActorDocumentDataParams();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ActorDocumentDataParams();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::ComponentStorageLoadDataRefVariant<
            ::SharedTypes::v1_26_60::ActorDefinitions,
            ::SharedTypes::Beta::ActorDefinitions> value,
        ::SemVersion const&                        formatVersion,
        ::MinEngineVersion const&                  minEngineVersion,
        bool const                                 isBaseGamePack
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

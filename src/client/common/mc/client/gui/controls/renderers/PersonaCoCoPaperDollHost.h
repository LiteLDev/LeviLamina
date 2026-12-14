#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/ecs/gamerefs_entity/GameRefsEntity.h"
#include "mc/deps/game_refs/OwnerPtr.h"

// auto generated forward declare list
// clang-format off
class DataDrivenRenderer;
class DataDrivenRendererV2RequiredData;
class EntityContext;
class EntityRegistry;
class UniversalEntityRenderer;
namespace mce { struct BufferResourceService; }
// clang-format on

class PersonaCoCoPaperDollHost {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::EntityRegistry>                   mRegistry;
    ::std::unique_ptr<::UniversalEntityRenderer>          mUER;
    ::std::unique_ptr<::DataDrivenRendererV2RequiredData> mV2Data;
    ::HashedString                                        mEntityIdentifier;
    ::OwnerPtr<::EntityContext>                           mEntity;
    ::std::weak_ptr<::DataDrivenRenderer>                 mBakedRenderer;
    ::std::weak_ptr<::mce::BufferResourceService>         mBakedBufferService;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~PersonaCoCoPaperDollHost();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PersonaCoCoPaperDollHost() = default;

    PersonaCoCoPaperDollHost(::PersonaCoCoPaperDollHost const&) = default;

    ::PersonaCoCoPaperDollHost& operator=(::PersonaCoCoPaperDollHost const&) = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

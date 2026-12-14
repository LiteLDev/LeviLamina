#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/world/WorldJoinedRecordType.h"
#include "mc/world/level/GameType.h"

// auto generated forward declare list
// clang-format off
namespace Json { class Value; }
// clang-format on

namespace World {

class WorldJoinedRecord {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mName;
    ::GameType    mGameType;
    int64         mTimeJoined;
    bool          mIsEditorWorld;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WorldJoinedRecord();

    virtual ::World::WorldJoinedRecordType getWorldJoinedRecordType() const = 0;

    virtual bool operator==(::World::WorldJoinedRecord const& other) const = 0;

    virtual void serializeExtended(::Json::Value& outJsonValue) const = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI WorldJoinedRecord(::std::string const& name, ::GameType gameType, bool isEditorWorld);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    WorldJoinedRecord(::std::string const& name, ::GameType gameType, bool isEditorWorld);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WorldJoinedRecord();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::std::string const& name, ::GameType gameType, bool isEditorWorld);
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
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace World

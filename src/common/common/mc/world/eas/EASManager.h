#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class DimensionManager;
class PacketSender;
class WorldClockRegistry;
// clang-format on

namespace EAS {

class EASManager {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>                    mUnk976f93;
    ::ll::UntypedStorage<8, 16>                    mUnkead957;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk2c4346;
    ::ll::UntypedStorage<8, 24>                    mUnk70e3f8;
    ::ll::UntypedStorage<8, 24>                    mUnk99bc0a;
    ::ll::UntypedStorage<1, 1>                     mUnk70d1c0;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EASManager() = default;

    virtual void tick(::PacketSender&) = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EASManager(
        ::Bedrock::NotNullNonOwnerPtr<::DimensionManager const>,
        ::Bedrock::NotNullNonOwnerPtr<::WorldClockRegistry const>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EASManager& operator=(EASManager const&);
    EASManager();
    EASManager(EASManager const&);
    // NOLINTEND
};

} // namespace EAS

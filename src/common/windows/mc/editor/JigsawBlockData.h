#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/world/level/levelgen/structure/JigsawJointType.h"

namespace Editor::Services {

struct JigsawBlockData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk295ff5;
    ::ll::UntypedStorage<8, 32> mUnk14eaf3;
    ::ll::UntypedStorage<8, 32> mUnk70e3ce;
    ::ll::UntypedStorage<8, 32> mUnke03644;
    ::ll::UntypedStorage<1, 1>  mUnk4ec5f8;
    ::ll::UntypedStorage<4, 4>  mUnka110ae;
    ::ll::UntypedStorage<4, 4>  mUnk2085be;
    ::ll::UntypedStorage<1, 1>  mUnke6ef36;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~JigsawBlockData();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JigsawBlockData() = default;

    JigsawBlockData(
        ::std::string const&,
        ::std::string const&,
        ::std::string const&,
        ::std::string const&,
        ::SharedTypes::JigsawJointType,
        int,
        int,
        bool
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JigsawBlockData& operator=(JigsawBlockData const&);
    JigsawBlockData(JigsawBlockData const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::Services

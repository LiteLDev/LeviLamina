#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/chunk/BlendVersion.h"
#include "mc/world/level/chunk/LevelChunk.h"

// auto generated forward declare list
// clang-format off
class StringByteInput;
namespace Bedrock { template <typename T0, typename T1> class SmallOptional; }
namespace Bedrock { template <typename T0> struct DefaultSmallOptionalTraits; }
// clang-format on

struct PersistentBlendData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>  mUnk9666e7;
    ::ll::UntypedStorage<2, 32> mUnk900020;
    ::ll::UntypedStorage<1, 1>  mUnk6b6716;
    ::ll::UntypedStorage<1, 1>  mUnk68d508;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PersistentBlendData(
        ::LevelChunk::Neighbors,
        ::std::array<::Bedrock::SmallOptional<short, ::Bedrock::DefaultSmallOptionalTraits<short>>, 16>,
        ::BlendVersion
    );

    explicit PersistentBlendData(::StringByteInput&);

    explicit PersistentBlendData(::BlendVersion);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PersistentBlendData& operator=(PersistentBlendData const&);
    PersistentBlendData();
    // NOLINTEND
};

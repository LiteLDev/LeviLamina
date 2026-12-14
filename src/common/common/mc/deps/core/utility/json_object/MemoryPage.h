#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::JSONObject { class Document; }
// clang-format on

namespace Bedrock::JSONObject {

class MemoryPage {
public:
    // MemoryPage inner types define
    using AllocateFn = uint64 (Bedrock::JSONObject::MemoryPage::*)(uint64, uint64);

    using ForwardFn = void* (Bedrock::JSONObject::MemoryPage::*)(uint64, uint64);

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk965628;
    ::ll::UntypedStorage<8, 8> mUnkdd0d88;
    ::ll::UntypedStorage<4, 4> mUnk9fdeb8;
    ::ll::UntypedStorage<4, 4> mUnk4cd6a2;
    ::ll::UntypedStorage<8, 8> mUnk221efb;
    ::ll::UntypedStorage<8, 8> mUnkffec1b;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* _allocate(
        uint64 (Bedrock::JSONObject::MemoryPage::*allocateFn)(uint64, uint64),
        void* (Bedrock::JSONObject::MemoryPage::*forwardFn)(uint64, uint64),
        uint64 bytes,
        uint64 align
    );

    MCNAPI uint64 _tryAllocateBack(uint64 bytes, uint64 align);

    MCNAPI void* allocateBack(uint64 bytes, uint64 align);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MemoryPage(::gsl::not_null<::Bedrock::JSONObject::Document*>, ::Bedrock::JSONObject::MemoryPage*, uint, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MemoryPage& operator=(MemoryPage const&);
    MemoryPage();
    // NOLINTEND
};

} // namespace Bedrock::JSONObject

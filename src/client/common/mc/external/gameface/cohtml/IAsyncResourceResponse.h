#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_C)
namespace cohtml { class DataBuffer; }
#endif
// clang-format on

namespace cohtml {

class IAsyncResourceResponse {
public:
    // IAsyncResourceResponse inner types declare
    // clang-format off
    struct UserImageData;
    // clang-format on

    // IAsyncResourceResponse inner types define
    enum class Status : LL_PLATVAL_SC(uint, int){
        Success = 0,
        Failure = 1,
    };

    struct UserImageData {
    public:
        // UserImageData inner types define
        enum class AlphaPremultiplicationMode : LL_PLATVAL_SC(uint, int){
            Premultiplied    = 0,
            NonPremultiplied = 1,
        };

        enum class TextureFilteringMode : LL_PLATVAL_SC(uint, int){
            FilterPoint  = 0,
            FilterLinear = 1,
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnk72b360;
        ::ll::UntypedStorage<4, 4> mUnk83718a;
        ::ll::UntypedStorage<4, 4> mUnk9c34d2;
        ::ll::UntypedStorage<4, 4> mUnk1c4fd7;
        ::ll::UntypedStorage<4, 4> mUnk28742d;
        ::ll::UntypedStorage<4, 4> mUnkd368b5;
        ::ll::UntypedStorage<4, 4> mUnk76156a;
        ::ll::UntypedStorage<4, 4> mUnk4991df;
        ::ll::UntypedStorage<4, 4> mUnk3ddbf7;
        ::ll::UntypedStorage<4, 4> mUnk99f8f0;
        ::ll::UntypedStorage<4, 4> mUnk9ea1e3;
        ::ll::UntypedStorage<8, 8> mUnkf2e06e;
        ::ll::UntypedStorage<8, 8> mUnk5cc4f9;
        ::ll::UntypedStorage<4, 4> mUnkaa1543;
        ::ll::UntypedStorage<4, 4> mUnkb00246;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        UserImageData() = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        UserImageData& operator=(UserImageData const&);
#endif
        // NOLINTEND
    };

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual ~IAsyncResourceResponse() = default;

    virtual void* GetSpace(uint64) = 0;

    virtual void ReceiveUserImage(::cohtml::IAsyncResourceResponse::UserImageData const&) = 0;

    virtual void ReceiveOptimizedData(::cohtml::DataBuffer const*) = 0;

    virtual void SignalProgress() = 0;

    virtual void SetStatus(ushort) = 0;

    virtual void SetResponseURL(char const*) = 0;

    virtual void SetHeader(char const*, char const*) = 0;

    virtual void Finish(::cohtml::IAsyncResourceResponse::Status) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    IAsyncResourceResponse() = default;
#endif
    // NOLINTEND
};

} // namespace cohtml

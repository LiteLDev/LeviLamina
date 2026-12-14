#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/util/NewType.h"

class IContentAcquisition : public ::Bedrock::EnableNonOwnerReferences {
public:
    // IContentAcquisition inner types declare
    // clang-format off
    struct ImportCallbackId;
    // clang-format on

    // IContentAcquisition inner types define
    enum class HasSpaceResults : int {
        EnoughSpace     = 0,
        NoCombinedSpace = 1,
        NoDiskScratch   = 2,
        NoScratch       = 3,
        NoPremium       = 4,
    };

    struct ImportCallbackId : public ::NewType<uint64> {};
};

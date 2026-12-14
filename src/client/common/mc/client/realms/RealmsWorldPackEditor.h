#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Realms {

class RealmsWorldPackEditor {
public:
    // RealmsWorldPackEditor inner types declare
    // clang-format off
    struct FetchStatus;
    struct PackProfanityInfo;
#if defined(LL_PLAT_C)
    struct RealmsWorldContentState;
#endif
    class RealmsWorldPackEditorImpl;
    struct SaveStatus;
    // clang-format on

    // RealmsWorldPackEditor inner types define
    enum class ProcessState : int {
        IDLE    = 0,
        PENDING = 1,
        FAILURE = 2,
        SUCCESS = 3,
    };

    struct FetchStatus {};

    struct PackProfanityInfo {};

#if defined(LL_PLAT_C)
    struct RealmsWorldContentState {};
#endif

    class RealmsWorldPackEditorImpl
    : public ::std::enable_shared_from_this<::Realms::RealmsWorldPackEditor::RealmsWorldPackEditorImpl> {};

    struct SaveStatus {};
};

} // namespace Realms

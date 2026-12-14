#pragma once

#include "mc/_HeaderOutputPredefine.h"

class LessonItem : public ::std::enable_shared_from_this<::LessonItem> {
public:
    // LessonItem inner types declare
    // clang-format off
    struct ImageInfo;
    // clang-format on

    // LessonItem inner types define
    enum class ImportState : int {
        NotImported = 0,
        Downloading = 1,
        Importing   = 2,
        Imported    = 3,
    };

    struct ImageInfo {};
};

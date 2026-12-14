#pragma once

#include "mc/_HeaderOutputPredefine.h"

class PersistentDiskLRUIndex {
public:
    // PersistentDiskLRUIndex inner types declare
    // clang-format off
    struct DiskEntry;
    struct DiskDocument;
    struct Format;
    // clang-format on

    // PersistentDiskLRUIndex inner types define
    enum class ReconcileNewEntryTime : int {
        Oldest  = 0,
        Current = 1,
    };

    struct DiskEntry {};

    struct DiskDocument {};

    struct Format {};
};

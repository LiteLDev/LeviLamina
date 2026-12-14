#pragma once

#include "mc/_HeaderOutputPredefine.h"

class CatalogCollection {
public:
    // CatalogCollection inner types declare
    // clang-format off
    class CatalogCollectionListener;
    struct QueryContentInfo;
    // clang-format on

    // CatalogCollection inner types define
    class CatalogCollectionListener : public ::ll::UntypedStorage<8, 24> {};

    struct QueryContentInfo {};
};

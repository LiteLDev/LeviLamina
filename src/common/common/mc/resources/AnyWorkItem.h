#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/resources/AssetLoadWorkKey.h"

// auto generated forward declare list
// clang-format off
class IAsyncWorkItem;
class ISyncWorkItem;
// clang-format on

struct AnyWorkItem {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::IAsyncWorkItem> mAsync;
    ::AssetLoadWorkKey                  mKey;
    ::std::unique_ptr<::ISyncWorkItem>  mSync;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AnyWorkItem() = default;

    AnyWorkItem(::AssetLoadWorkKey const&, ::std::unique_ptr<::IAsyncWorkItem>);

    AnyWorkItem(::AssetLoadWorkKey const&, ::std::unique_ptr<::ISyncWorkItem>);
    // NOLINTEND
};

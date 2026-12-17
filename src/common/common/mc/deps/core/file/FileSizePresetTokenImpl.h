#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/container/list_base_hook.h"
#include "mc/deps/core/file/FileSizePresetToken.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
namespace Core { class FileSizePresetManagerImpl; }
namespace Core { class PathView; }
// clang-format on

namespace Core {

class FileSizePresetTokenImpl : public ::Core::FileSizePresetToken, public ::Bedrock::Intrusive::list_base_hook<void> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24>   mUnkb0de85;
    ::ll::UntypedStorage<1, 1024> mUnkbc126d;
    ::ll::UntypedStorage<8, 16>   mUnkd72131;
    ::ll::UntypedStorage<8, 8>    mUnke35968;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~FileSizePresetTokenImpl() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FileSizePresetTokenImpl(::Bedrock::NonOwnerPointer<::Core::FileSizePresetManagerImpl>&&, ::Core::PathView, uint64);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FileSizePresetTokenImpl& operator=(FileSizePresetTokenImpl const&);
    FileSizePresetTokenImpl();
    FileSizePresetTokenImpl(FileSizePresetTokenImpl const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace Core

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/models/PackManagerContentSourceImpl.h"
#include "mc/deps/core/file/PathBuffer.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class CachedHostPackIdProvider;
class IContentSourceRepository;
struct PackManagerContentSourceArgs;
struct PackManagerContentSourceData;
struct PackModel;
// clang-format on

struct WorldPackManagerContentSource : public ::PackManagerContentSourceImpl {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                               mWorldId;
    ::Core::PathBuffer<::std::string>           mWorldPath;
    ::std::weak_ptr<::CachedHostPackIdProvider> mCachedHostPackIdProvider;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void load() /*override*/;

    virtual void _createSelectedPackContentItems(
        ::PackManagerContentSourceData& packData,
        ::std::vector<::PackModel>&     selected
    ) /*override*/;

    virtual void _createAvailablePackContentItems(
        ::PackManagerContentSourceData& packData,
        ::std::vector<::PackModel>&     available
    ) /*override*/;

    virtual ~WorldPackManagerContentSource() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WorldPackManagerContentSource(
        ::PackManagerContentSourceArgs&&,
        ::Bedrock::NotNullNonOwnerPtr<::IContentSourceRepository>,
        ::std::string,
        ::Core::PathBuffer<::std::string>,
        ::std::weak_ptr<::CachedHostPackIdProvider>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WorldPackManagerContentSource();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $load();

    MCNAPI void
    $_createSelectedPackContentItems(::PackManagerContentSourceData& packData, ::std::vector<::PackModel>& selected);

    MCNAPI void
    $_createAvailablePackContentItems(::PackManagerContentSourceData& packData, ::std::vector<::PackModel>& available);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

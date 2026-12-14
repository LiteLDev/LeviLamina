#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/resources/PackAccessState.h"
#endif

// auto generated forward declare list
// clang-format off
namespace Core { class Path; }
namespace Core { class PathView; }
namespace brstd { template <typename T0, typename T1> class function_ref; }
struct EncryptedAssetInfo;
// clang-format on

class PackAssetSet {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnkf61194;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PackAssetSet() = default;

    virtual void addAsset(::Core::Path path, ::EncryptedAssetInfo info) = 0;

    virtual void clear() = 0;

    virtual bool hasAsset(::Core::PathView const& path, bool caseSensitive) const = 0;

    virtual ::EncryptedAssetInfo const*
    getEncryptedAssetInfo(::Core::PathView const& path, bool caseSensitive) const = 0;

    virtual void forEachAsset(::brstd::function_ref<void(::Core::Path const&)> callback) const = 0;

    virtual bool isEmpty() const = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::PackAccessState getAccessState() const;

    MCNAPI void setAccessState(::PackAccessState state);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PackAssetSet& operator=(PackAssetSet const&);
    PackAssetSet();
    PackAssetSet(PackAssetSet const&);
    // NOLINTEND
};

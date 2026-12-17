#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/PropertyBag.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class Vec3;
namespace Json { class Value; }
// clang-format on

class CommandPropertyBag : public ::PropertyBag {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CommandPropertyBag();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void set(::std::string const& key, ::BlockPos const& pos);

#if defined(LL_PLAT_A)
    MCNAPI void set(::std::string const& key, ::Json::Value const& val);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void set(::std::string const& key, ::Vec3 size);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void set(::std::string const& key, ::Vec3 const size);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommandPropertyBag() = default;

    explicit CommandPropertyBag(::Json::Value const&);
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
    MCNAPI static void** $vftable();
    // NOLINTEND
};

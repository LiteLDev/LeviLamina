#pragma once

#include "mc/_HeaderOutputPredefine.h"

class BehaviorData {
public:
    // BehaviorData inner types declare
    // clang-format off
    struct DataProxy;
    // clang-format on

    // BehaviorData inner types define
    enum class DataType : uchar {
        BlockPosition = 0,
        Boolean       = 1,
        Float         = 2,
        Int           = 3,
        String        = 4,
        Vector3       = 5,
        VoidPointer   = 6,
    };

    struct DataProxy {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string            mId;
        ::BehaviorData::DataType mType;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ~DataProxy();

        virtual ::std::unique_ptr<::BehaviorData::DataProxy> copy() = 0;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        DataProxy(::std::string const&, ::BehaviorData::DataType);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        DataProxy();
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

    template <typename T0>
    struct Data {};

public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::std::string, ::std::unique_ptr<::BehaviorData::DataProxy>> mData;
    ::std::vector<::std::unique_ptr<::BehaviorData::DataProxy>>                       mDataStack;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~BehaviorData();
#endif

    MCNAPI void copyData(::std::string const& from, ::std::string const& to, ::BehaviorData& other);

#if !defined(LL_PLAT_A)
    MCNAPI bool hasData(::std::string const& strId) const;
#endif

    MCNAPI bool hasDataOfType(::std::string const& strId, ::BehaviorData::DataType type) const;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

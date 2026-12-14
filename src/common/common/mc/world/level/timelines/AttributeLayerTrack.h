#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/eas/attributes/NoiseAlignment.h"

class AttributeLayerTrack {
public:
    // AttributeLayerTrack inner types declare
    // clang-format off
    class Builder;
    struct TrackEntry;
    // clang-format on

    // AttributeLayerTrack inner types define
    struct TrackEntry {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk4e1cb1;
        ::ll::UntypedStorage<8, 80>                    mUnkde36b3;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        TrackEntry& operator=(TrackEntry const&);
        TrackEntry();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::AttributeLayerTrack::TrackEntry> mTracks;
    int                                              mPriority;
    ::std::string                                    mAttributeLayerName;
    ::std::string                                    mNoiseName;
    uint                                             mLocalTransitionTicks;
    ::EAS::NoiseAlignment                            mNoiseAlignment;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AttributeLayerTrack() = default;
    // NOLINTEND
};

class AttributeLayerTrack::Builder {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24>                     mUnk4f7869;
    ::ll::UntypedStorage<4, 8>                      mUnkd52e26;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(112, 96)> mUnk8fc386;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit Builder(::std::string const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Builder& operator=(Builder const&);
    Builder();
    // NOLINTEND
};

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class InputEventQueue;
struct ChordButtonMapping;
// clang-format on

class ButtonChordTracker {
public:
    // ButtonChordTracker inner types declare
    // clang-format off
    struct ChordButtonDetails;
    struct ChordHoldInfo;
    struct TrackerMappingAndState;
    // clang-format on

    // ButtonChordTracker inner types define
    using ButtonLastInputTimes = ::std::map<uint, ::std::chrono::steady_clock::time_point>;

    using ButtonSequences = ::std::vector<::std::vector<uint>>;

    using ChordMap = ::std::unordered_multimap<uint, ::ButtonChordTracker::ChordButtonDetails>;

    using ChordState = ::std::vector<int>;

    struct ChordButtonDetails {
    public:
        // member variables
        // NOLINTBEGIN
        int   buttonMaskForThisChord;
        int   completeChordMask;
        uint  resultantButtonId;
        int   currentStateIndex;
        int   originalChordButtonSequenceIndex;
        float minHoldTime;
        // NOLINTEND
    };

    struct ChordHoldInfo {
    public:
        // member variables
        // NOLINTBEGIN
        int                                     controllerId;
        float                                   minHoldTime;
        ::std::chrono::steady_clock::time_point timePressed;
        // NOLINTEND
    };

    struct TrackerMappingAndState {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::unordered_multimap<uint, ::ButtonChordTracker::ChordButtonDetails> mChordMap;
        ::std::vector<int>                                                        mChordState;
        ::std::vector<::std::vector<uint>>                                        mButtonSequences;
        ::std::map<uint, ::std::chrono::steady_clock::time_point>                 mButtonLastInputTimes;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~TrackerMappingAndState();

        MCNAPI ::ButtonChordTracker::TrackerMappingAndState& operator=(::ButtonChordTracker::TrackerMappingAndState&&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        TrackerMappingAndState& operator=(TrackerMappingAndState const&);
        TrackerMappingAndState();
        TrackerMappingAndState(TrackerMappingAndState const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::InputEventQueue&                                                      mQueue;
    ::std::vector<::ButtonChordTracker::ChordButtonDetails*>                mChordsDown;
    ::std::unordered_map<int, ::ButtonChordTracker::TrackerMappingAndState> mPerIdTrackerData;
    ::std::unordered_map<uint, ::ButtonChordTracker::ChordHoldInfo>         mMinHoldTimeTracker;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ~ButtonChordTracker();
#endif

    MCNAPI void
    _raiseLongestChordSequences(::ButtonChordTracker::TrackerMappingAndState& trackerData, int controllerId);

    MCNAPI void clearMapping(int controllerId);

    MCNAPI void setMapping(::std::vector<::ChordButtonMapping> const& inputMapping, int controllerId);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ButtonChordTracker(::InputEventQueue&);

    ::ButtonChordTracker& operator=(::ButtonChordTracker const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ButtonChordTracker();
    ButtonChordTracker(ButtonChordTracker const&);
#endif

#if defined(LL_PLAT_A)
    ButtonChordTracker();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

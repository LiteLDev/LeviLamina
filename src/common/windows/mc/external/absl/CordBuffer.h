#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace absl {

class CordBuffer {
public:
    // CordBuffer inner types declare
    // clang-format off
    struct Rep;
    // clang-format on

    // CordBuffer inner types define
    struct Rep {
    public:
        // Rep inner types declare
        // clang-format off
        struct Long;
        struct Short;
        // clang-format on

        // Rep inner types define
        struct Long {
        public:
            // member variables
            // NOLINTBEGIN
            ::ll::UntypedStorage<8, 8> mUnka0f85e;
            ::ll::UntypedStorage<8, 8> mUnk674eae;
            // NOLINTEND

        public:
            // prevent constructor by default
            // NOLINTBEGIN
            Long& operator=(Long const&);
            Long();
            // NOLINTEND
        };

        struct Short {
        public:
            // member variables
            // NOLINTBEGIN
            ::ll::UntypedStorage<1, 1>  mUnk7c765c;
            ::ll::UntypedStorage<1, 15> mUnkccaa24;
            // NOLINTEND

        public:
            // prevent constructor by default
            // NOLINTBEGIN
            Short& operator=(Short const&);
            Short();
            // NOLINTEND
        };

    public:
        // member variables
        // NOLINTBEGIN
        union {
            ::ll::UntypedStorage<8, 16> mUnkdded87;
            ::ll::UntypedStorage<1, 16> mUnkf63312;
        };
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        Rep() = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Rep& operator=(Rep const&);
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkc9cbf4;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CordBuffer() = default;

    CordBuffer(::absl::CordBuffer const&) = default;

    CordBuffer(::absl::CordBuffer&&) = default;

    ~CordBuffer() = default;

    ::absl::CordBuffer& operator=(::absl::CordBuffer const&) = default;

    ::absl::CordBuffer& operator=(::absl::CordBuffer&&) = default;
    // NOLINTEND
};

} // namespace absl

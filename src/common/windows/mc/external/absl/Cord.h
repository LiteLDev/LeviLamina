#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace absl {

class Cord {
public:
    // Cord inner types declare
    // clang-format off
    class CharRange;
    class ChunkIterator;
    class CharIterator;
    class ChunkRange;
    class InlineRep;
    // clang-format on

    // Cord inner types define
    class CharRange : public ::ll::IndirectReturn<CharRange> {
    public:
        // CharRange inner types define
        using const_iterator = ::absl::Cord::CharIterator;

        using const_reference = char const&;

        using iterator = ::absl::Cord::CharIterator;

        using reference = char&;

        using value_type = char;

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk5bbc75;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit CharRange(::absl::Cord const*);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        CharRange& operator=(CharRange const&);
        CharRange();
        // NOLINTEND
    };

    class ChunkIterator {
    public:
        // ChunkIterator inner types define
        using difference_type = int64;

        using iterator_category = ::std::input_iterator_tag;

        using pointer = ::std::string_view const*;

        using reference = ::std::string_view;

        using value_type = ::std::string_view;

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 16>  mUnk3dba4f;
        ::ll::UntypedStorage<8, 8>   mUnkdac063;
        ::ll::UntypedStorage<8, 8>   mUnk2d7e78;
        ::ll::UntypedStorage<8, 120> mUnkf0ee02;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ChunkIterator() = default;

        explicit ChunkIterator(::absl::Cord const*);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ChunkIterator& operator=(ChunkIterator const&);
        // NOLINTEND
    };

    class CharIterator {
    public:
        // CharIterator inner types define
        using difference_type = int64;

        using iterator_category = ::std::input_iterator_tag;

        using pointer = char const*;

        using reference = char const&;

        using value_type = char;

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 152> mUnk3d9f74;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        CharIterator() = default;

        explicit CharIterator(::absl::Cord const*);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        CharIterator& operator=(CharIterator const&);
        // NOLINTEND
    };

    class ChunkRange : public ::ll::IndirectReturn<ChunkRange> {
    public:
        // ChunkRange inner types define
        using const_iterator = ::absl::Cord::ChunkIterator;

        using const_reference = ::std::string_view const&;

        using iterator = ::absl::Cord::ChunkIterator;

        using reference = ::std::string_view&;

        using value_type = ::std::string_view;

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk858c20;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit ChunkRange(::absl::Cord const*);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ChunkRange& operator=(ChunkRange const&);
        ChunkRange();
        // NOLINTEND
    };

    class InlineRep {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 16> mUnk8865b1;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        InlineRep() = default;

        InlineRep(::absl::Cord::InlineRep const&) = default;

        InlineRep(::absl::Cord::InlineRep&&) = default;

        ::absl::Cord::InlineRep& operator=(::absl::Cord::InlineRep const&) = default;

        ::absl::Cord::InlineRep& operator=(::absl::Cord::InlineRep&&) = default;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk5189af;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Cord() = default;

    Cord(::absl::Cord const&) = default;

    Cord(::absl::Cord&&) = default;

    explicit Cord(::std::string_view);

    ~Cord() = default;

    ::absl::Cord& operator=(::absl::Cord const&) = default;

    ::absl::Cord& operator=(::absl::Cord&&) = default;
    // NOLINTEND
};

} // namespace absl

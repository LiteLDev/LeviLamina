#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/nbt/Tag.h"
#include "mc/platform/Result.h"

// auto generated forward declare list
// clang-format off
class IDataInput;
class IDataOutput;
// clang-format on

class IntTag : public ::Tag {
public:
    int data;

    template <std::integral T>
    constexpr IntTag& operator=(int value) noexcept {
        data = (int)value;
        return *this;
    }

    template <std::integral T>
    [[nodiscard]] constexpr operator T() const noexcept {
        return (T)data;
    }

    template <std::integral T>
    [[nodiscard]] constexpr explicit IntTag(T value = 0) noexcept : data((int)value) {}

    [[nodiscard]] constexpr IntTag() noexcept : data(0) {}

    [[nodiscard]] IntTag operator-() const noexcept { return IntTag{-data}; }

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void write(::IDataOutput& dos) const /*override*/;

    virtual ::Bedrock::Result<void> load(::IDataInput& dis) /*override*/;

    virtual ::Tag::Type getId() const /*override*/;

    virtual ::std::string toString() const /*override*/;

    virtual ::std::unique_ptr<::Tag> copy() const /*override*/;

    virtual bool equals(::Tag const& rhs) const /*override*/;

    virtual uint64 hash() const /*override*/;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $write(::IDataOutput& dos) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Bedrock::Result<void> $load(::IDataInput& dis);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::Tag::Type $getId() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string $toString() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::unique_ptr<::Tag> $copy() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $equals(::Tag const& rhs) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) uint64 $hash() const;


    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
namespace ll::inline literals::inline nbt_literals {
[[nodiscard]] inline IntTag operator""_i(ullong num) noexcept { return IntTag{(int)num}; }
} // namespace ll::inline literals::inline nbt_literals

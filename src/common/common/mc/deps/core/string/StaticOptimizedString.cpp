#include "mc/deps/core/string/StaticOptimizedString.h"

namespace Bedrock {

static constexpr uint64 PointerMask = 0xFF00FFFFFFFFFFFFull;
static constexpr int    DataShift   = 48;
static constexpr uint8  DynamicFlag = 0x80;
static constexpr uint8  LengthMask  = 0x7F;

char const* StaticOptimizedString::get() const { return reinterpret_cast<char const*>(mData & PointerMask); }

uint64 StaticOptimizedString::length() const {
    auto const* text = get();
    if (text == nullptr) {
        return 0;
    }
    auto const data = static_cast<uint8>(mData >> DataShift);
    return (data & DynamicFlag) != 0 ? *reinterpret_cast<uint64 const*>(text - sizeof(uint64)) : (data & LengthMask);
}

std::string_view StaticOptimizedString::view() const { return {get(), length()}; }

StaticOptimizedString::operator std::string_view() const { return view(); }

} // namespace Bedrock

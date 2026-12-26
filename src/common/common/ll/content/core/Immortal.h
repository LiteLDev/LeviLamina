#pragma once

#include <cstddef>
#include <new>
#include <utility>

namespace ll::content::core {

template <class T>
class Immortal {
public:
    template <class... Args>
    explicit Immortal(Args&&... args) {
        ::new (static_cast<void*>(mStorage)) T(std::forward<Args>(args)...);
    }

    Immortal(Immortal const&)            = delete;
    Immortal& operator=(Immortal const&) = delete;

    [[nodiscard]] T& operator*() noexcept { return *std::launder(reinterpret_cast<T*>(mStorage)); }

    [[nodiscard]] T* operator->() noexcept { return &**this; }

private:
    alignas(T) std::byte mStorage[sizeof(T)];
};

} // namespace ll::content::core

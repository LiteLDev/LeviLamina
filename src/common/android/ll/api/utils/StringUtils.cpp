#include "ll/api/utils/StringUtils.h"

#include <cmath>

namespace ll::inline utils::string_utils {

template <std::floating_point T>
Expected<T> svtonum(std::string_view str, size_t* idx, std::chars_format format) {
    using enum std::chars_format;
    if (str.empty() || str.front() == '+' || std::isspace(static_cast<uchar>(str.front()))) {
        return makeErrorCodeError(std::errc::invalid_argument);
    }
    auto digits = str.substr(str.front() == '-');
    bool special =
        digits.starts_with('i') || digits.starts_with('I') || digits.starts_with('n') || digits.starts_with('N');
    bool prefix = format == hex && !special;
    if (format == fixed) {
        str = str.substr(0, str.find_first_of("eE"));
    }
    if (digits.starts_with("0x") || digits.starts_with("0X")) {
        str = str.substr(0, 1 + (str.front() == '-'));
    }
    std::string text{str};
    if (prefix) {
        text.insert(str.front() == '-', "0x");
    }
    char* end;
    T     result;
    auto  saved = std::exchange(errno, 0);
    if constexpr (std::same_as<T, float>) {
        result = std::strtof(text.c_str(), &end);
    } else if constexpr (std::same_as<T, double>) {
        result = std::strtod(text.c_str(), &end);
    } else {
        result = std::strtold(text.c_str(), &end);
    }
    auto error = std::exchange(errno, saved);
    auto count = static_cast<size_t>(end - text.c_str());
    if (count <= 2 * prefix || (format == scientific && !special && text.find_first_of("eE") >= count)) {
        return makeErrorCodeError(std::errc::invalid_argument);
    }
    if (error == ERANGE && (result == 0 || !std::isfinite(result))) {
        return makeErrorCodeError(std::errc::result_out_of_range);
    }
    if (idx) {
        *idx = count - 2 * prefix;
    }
    return result;
}

template Expected<float>   svtonum(std::string_view, size_t*, std::chars_format);
template Expected<double>  svtonum(std::string_view, size_t*, std::chars_format);
template Expected<ldouble> svtonum(std::string_view, size_t*, std::chars_format);

} // namespace ll::inline utils::string_utils

/**
 * @file math.h
 * @brief Common math functions used throughout the OS
 *
 * @date 7th October 2025
 * @author Max Tyson
 */

#ifndef MAXOS_COMMON_MATH_H
#define MAXOS_COMMON_MATH_H

#include <stddef.h>
#include <stdint.h>

namespace MaxOS::common {

	bool is_digit(char c);


    template<typename T, typename U> constexpr auto min(T val1, U val2) {
        return val1 < val2 ? val1 : val2;
    }

    template<typename T, typename U> constexpr auto max(T val1, U val2) {
        return val1 > val2 ? val1 : val2;
    }

}

#endif //MAXOS_COMMON_MATH_H

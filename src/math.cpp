//
// Created by 98max on 19/04/2026.
//

#include <libcommon/math.h>

bool MaxOS::common::is_digit(char c) {
	return (c >= '0' && c <= '9') || c == '-';
}

uint64_t MaxOS::common::min(uint64_t val1, uint64_t val2) {
    return (val1 < val2) ? val1 : val2;
}

int MaxOS::common::min(int val1, int val2) {
    return (val1 < val2) ? val1 : val2;
}

uint64_t MaxOS::common::max(uint64_t val1, uint64_t val2) {
    return (val1 > val2) ? val1 : val2;
}

int MaxOS::common::max(int val1, int val2) {
    return (val1 > val2) ? val1 : val2;
}

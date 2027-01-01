# 1360. Number of Days Between Two Dates

## Problem Statement

Write a program to count the number of days between two dates.

The two dates are given as strings in the format `YYYY-MM-DD` (`date1` and `date2`).

### Constraints

- The given dates are valid dates between the years **1971** and **2100**.

### Examples

- **Example 1**
  - **Input:** `date1 = "2019-06-29"`, `date2 = "2019-06-30"`
  - **Output:** `1`
- **Example 2**
  - **Input:** `date1 = "2020-01-15"`, `date2 = "2019-12-31"`
  - **Output:** `15`

---

## Intuition & Approach

Convert each date into a cumulative day count relative to a fixed anchor epoch (`1971-01-01`), then return `abs(daysFrom1971(date1) - daysFrom1971(date2))`.

### Step-by-Step

1. **Parse the string:** Extract `year` (`[0, 4)`), `month` (`[5, 2)`), and `day` (`[8, 2)`) using `substr` and `stoi`.
2. **Count full years:** Loop `y` from `1971` to `year - 1`, adding `366` for leap years and `365` otherwise.
3. **Count full months:** Loop `m` from `1` to `month - 1` and add `days[m]` using a 1-indexed month-length table.
4. **Leap-day adjustment:** If `month > 2` and `isLeap(year)` is true, add `1` for February 29.
5. **Add day-of-month:** Add `day` and return `total`.
6. **Difference:** Return `abs(daysFrom1971(date1) - daysFrom1971(date2))`.

### Gregorian Leap-Year Rule

A year is a leap year if:
- Divisible by `4` and **not** divisible by `100`, **or**
- Divisible by `400`.

```cpp
bool isLeap(int year) {
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}
```



## Solution (C++)

```cpp
#include <bits/stdc++.h>
using namespace std;

class Solution {
private:
    bool isLeap(int year) {
        return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
    }

    int daysFrom1971(const string& date) {
        vector<int> days = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
        int year = stoi(date.substr(0, 4));
        int month = stoi(date.substr(5, 2));
        int day = stoi(date.substr(8, 2));
        int total = 0;

        for (int y = 1971; y < year; ++y) {
            total += isLeap(y) ? 366 : 365;
        }
        for (int m = 1; m < month; ++m) {
            total += days[m];
        }
        if (month > 2 && isLeap(year)) {
            total += 1;
        }
        total += day;
        return total;
    }

public:
    int daysBetweenDates(string date1, string date2) {
        return abs(daysFrom1971(date1) - daysFrom1971(date2));
    }
};
```

## Complexity Analysis

- **Time Complexity:** `O(Y + M)` where `Y = year - 1971` (at most `129`) and `M = month` (at most `12`) — effectively `O(1)` for the `1971–2100` range.
- **Space Complexity:** `O(1)` for the fixed-size `days` vector and scalar variables.

---

## Edge Cases & Pitfalls

- **Reversed dates:** `date1 > date2` still works because of `abs(...)`.
- **Same date:** `date1 == date2` returns `0`.
- **Century boundary:** `2099-12-31` to `2100-03-01` must not add a Feb 29 for `2100`.
- **Leap day:** `2020-02-29` (2020 is a leap year).
- **Year-end rollover:** `2019-12-31` to `2020-01-15` (`15` days).

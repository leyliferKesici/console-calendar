# Console Calendar

A Turkish-language Windows console application written in C. Enter a year to display all twelve months, with weeks starting on Monday and weekends marked in red.

## How it works

The program uses Zeller's congruence to find the first weekday of each month and applies Gregorian leap-year rules to February.

## Run on Windows

In a Visual Studio Developer Command Prompt with C++ build tools installed:

    cl /utf-8 /TC main.c /Fe:calendar.exe
    calendar.exe

Press D to continue and enter a four-digit year. The program uses conio.h and Windows console commands.

## Original submission

Windows testing is pending. The validation accepts 1910–2090, but the error message incorrectly lists 1090 as the lower bound.

## Manual checks

- [ ] Verify that 1910 and 2090 are accepted, and 1909 and 2091 are rejected.
- [ ] Compare February 2000 (29 days) with February 2025 (28 days).
- [ ] Verify that January 1, 2026 falls on Thursday.

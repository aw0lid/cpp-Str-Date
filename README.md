# cpp-strdate

`cpp-strdate` is a header-only C++ library providing string processing and date utilities through `clsString` and `clsDate`. The implementation uses `std::string`, `std::vector`, and standard C++ facilities directly, with zero external dependencies.

## Project Overview & Purpose

`cpp-strdate` provides two self-contained utility classes for applications that need direct access to common string and date operations:

- `clsString` implements string length, word counting, case conversion, character analysis, splitting, trimming, joining, replacement, reversal, and punctuation removal.
- `clsDate` implements date construction, leap-year and month calculations, date arithmetic, comparison, formatting, weekday analysis, and calendar rendering.
- Both headers support instance and static usage and can be combined directly for parsing and formatting date values.

## Project Structure

| File | Purpose |
| --- | --- |
| `clsString.h` | `clsString` class for string analysis, transformation, splitting, trimming, joining, and reversal. |
| `clsDate.h` | `clsDate` class for date arithmetic, calendars, comparisons, formatting, and vacation calculations. |
| `README.md` | Project documentation and usage examples. |
| `LICENSE` | MIT License text. |

## Features & API Summary

### `clsString`

#### Creation and value access

- `clsString()`
- `clsString(string value)`
- `Value()`
- `setValue(string value)`

#### Length and words

- `Length(string text)` / `Length()`
- `CountWords(string text)` / `CountWords()`
- `PrintEachWordInString(string text)` / `PrintEachWordInString()`
- `FirstLetterOfEachWord(string text)` / `FirstLetterOfEachWord()`

#### Case conversion

- `UpperFirstLetterOfEachWord(...)`
- `LowerFirstLetterOfEachWord(...)`
- `UpperAllLettersOfString(...)`
- `LowerAllLettersOfString(...)`
- `InvertCharacterCase(char character)`
- `InvertAllLettersCaseOfString(...)`

#### Character and text analysis

- `CountSmallCapitalLettersInString(...)`
- `CountLetterOfString(string text, char C, bool Match = false)`
- `CheckCharIsVowel(char character)`
- `CountVowelChar(...)`
- `PrintAllVowelInString(...)`

#### Splitting, trimming, joining, replacing, and reversal

- `Split(string text, string del = " ")` / `Split(string del = " ")`
- `TrimLeftForString(...)`
- `TrimRightForString(...)`
- `TrimForString(...)`
- `JoinString(vector<string> vText, string del)`
- `JoinString(string arr[], short length, string del)`
- `ReverseString(string text)` / `ReverseString()`
- `ReplaceWordInString(...)`
- `RemovePunctuations(...)`

### `clsDate`

#### Creation and access

- `clsDate()`
- `clsDate(string Date)`
- `clsDate(short day, short month, short year)`
- `clsDate(short Days, short year)` for day order in a year
- `GetSystemDate()`
- `getSystemTimeAndDate()`
- `Day()`, `Month()`, `Year()`
- `setDay(short day)`, `setMonth(short month)`, `setYear(short year)`

#### Analysis and calendar calculations

- `LeapYear(...)`
- `DaysInFeb(...)`
- `NumbersOfDaysInYear(...)`
- `NumbersOfHoursInYear(...)`
- `NumbersOfMinInYear(...)`
- `NumbersOfSecInYear(...)`
- `NumbersOfDaysInMonth(...)`
- `NumbersOfHoursInMonth(...)`
- `NumbersOfMinInMonth(...)`
- `NumbersOfSecInMonth(...)`
- `DayNameOfWeek(short num)`
- `DayOfWeekOrder(...)`
- `MonthCalendar(...)`
- `YearCalendar(...)`
- `ValidDate(...)`
- `LastDayInMonth(...)`
- `LastMonthInYear(...)`

#### Comparison and differences

- `Date1LessThanDate2(...)`
- `Date1EqualDate2(...)`
- `Date1AfterDate2(...)`
- `compareDates(clsDate Date1, clsDate Date2)`
- `DiffDaysBetweenDate1AndDate2(...)`
- `UpdatedDiffDaysBetweenDate1AndDate2(...)`
- `SwapDates(...)`
- `AgeInDays(...)`

#### Date arithmetic

- `AddDaysOnDate(short Days)`
- `AddOneDayOnDate(...)`
- `AddXDaysOnDate(...)`
- `AddOneWeekOnDate(...)`, `AddXWeekOnDate(...)`
- `AddOneMonthOnDate(...)`, `AddXMonthOnDate(...)`
- `AddOneYearOnDate(...)`, `AddXYearOnDate(...)`
- `AddOneDecadeOnDate(...)`, `AddXDecadeOnDate(...)`
- `AddOneCenturyOnDate(...)`, `AddXCenturyOnDate(...)`
- `AddOneMillenniumOnDate(...)`
- `MulOneDayFromDate(...)`
- `MulXDaysFromDate(...)`, `MulOneWeekFromDate(...)`, `MulXWeekFromDate(...)`
- `MulOneMonthFromDate(...)`, `MulXMonthFromDate(...)`
- `MulOneYearFromDate(...)`, `MulXYearFromDate(...)`
- `MulOneDecadeFromDate(...)`, `MulXDecadeFromDate(...)`
- `MulOneCenturyFromDate(...)`, `MulXCenturyFromDate(...)`
- `MulMillenniumFromDate(...)`

#### Workdays, vacation, and formatting

- `Weekend(...)`
- `endOfWeek(...)`
- `BusinessDay(...)`
- `NumberDaysUntilWeekend(...)`
- `NumberDaysUntilEndMonth(...)`
- `NumbersOfDaysUntilEndYear(...)`
- `NumbersDaysOfVacation(...)`
- `ReturnVacationDate(...)`
- `convertDateToString(...)`
- `DateFormatting(...)`

## Dual-Usage Model

Each class supports both instance-style and static-style use.

```cpp
clsString text("hello world");
text.UpperFirstLetterOfEachWord();
cout << text.Value(); // Hello World
```

```cpp
cout << clsString::UpperAllLettersOfString("hello"); // HELLO
```

```cpp
clsDate date(1, 1, 2025);
date.AddOneDayOnDate();

clsDate copy = clsDate::AddXDaysOnDate(clsDate(31, 12, 2024), 1);
```

Static overloads generally accept a `clsDate` or string explicitly, while instance overloads operate on the object's stored value or date.

## Code Examples

Compile the headers as part of a C++ source file:

```cpp
#include "clsString.h"
#include "clsDate.h"
#include <iostream>
using namespace std;

int main()
{
    clsString text("cpp strdate");

    text.UpperFirstLetterOfEachWord();
    cout << text.Value() << endl; // Cpp Strdate

    cout << clsString::Length("custom") << endl; // 6
    cout << clsString::CountWords("cpp strdate") << endl; // 2

    return 0;
}
```

### Date arithmetic

```cpp
#include "clsDate.h"
#include <iostream>
using namespace std;

int main()
{
    clsDate date(28, 2, 2024);
    date.AddOneDayOnDate();

    cout << date.convertDateToString() << endl; // 29/2/2024
    cout << date.DateFormatting("yyyy-mm-dd") << endl; // 2024-2-29

    clsDate start(1, 1, 2025);
    clsDate end(10, 1, 2025);
    cout << start.DiffDaysBetweenDate1AndDate2(end) << endl; // 9

    return 0;
}
```

### String and date utilities together

```cpp
#include "clsString.h"
#include "clsDate.h"
#include <iostream>
#include <string>
using namespace std;

int main()
{
    string input = clsString::TrimForString(" 29/2/2024 ");
    clsDate date(input);

    cout << clsDate::DateFormatting(date, "dd/mm/yyyy") << endl; // 29/2/2024

    vector<string> parts = clsString::Split(
        clsString::TrimForString(input),
        "/"
    );

    if (!parts.empty())
        cout << clsString::UpperAllLettersOfString(parts[1]) << endl; // 2

    return 0;
}
```

## Notes & License

`cpp-strdate` is distributed as two header files that can be included in C++ projects without a build-time dependency. The MIT-licensed source is provided in [LICENSE](LICENSE).

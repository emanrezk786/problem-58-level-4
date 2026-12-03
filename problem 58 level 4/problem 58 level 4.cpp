#include <iostream>

using namespace std;

struct SDate
{
    short Year;
    short Month;
    short Day;
};

struct SPeriod
{
    SDate StartDate;
    SDate EndDate;
};

bool IsDate1BeforeDate2(SDate Date1, SDate Date2)
{
    return (Date1.Year < Date2.Year) ? true : ((Date1.Year == Date2.Year) ? (Date1.Month < Date2.Month ? true : (Date1.Month == Date2.Month ? Date1.Day < Date2.Day : false)) : false);
}

bool IsDate1EqualDate2(SDate Date1, SDate Date2)
{
    return (Date1.Year == Date2.Year) ? ((Date1.Month == Date2.Month) ? ((Date1.Day == Date2.Day) ? true : false) : false) : false;
}

enum EnDateCompare
{
    Before = -1, Equal = 0, After = 1
};

EnDateCompare CompareDates(SDate Date1, SDate Date2)
{
    if (IsDate1BeforeDate2(Date1, Date2))
        return EnDateCompare::Before;

    if (IsDate1EqualDate2(Date1, Date2))
        return EnDateCompare::Equal;

    return EnDateCompare::After;
}

bool IsOverLapPeriods(SPeriod Period1 , SPeriod Period2)
{
    if (
        CompareDates(Period2.EndDate, Period1.StartDate) == EnDateCompare::Before
        ||
        CompareDates(Period2.StartDate, Period1.EndDate) == EnDateCompare::After
        )
        return false;
    else
        return true;
        
}

short ReadDay()
{
    short Day;
    cout << "\nPlease enter a Day? ";
    cin >> Day;
    return Day;
}

short ReadMonth()
{
    short Month;
    cout << "Please enter a Month? ";
    cin >> Month;
    return Month;
}

short ReadYear()
{
    short Year;
    cout << "Please enter a Year? ";
    cin >> Year;
    return Year;
}

SDate ReadFullDate()
{
    SDate Date;

    Date.Day = ReadDay();
    Date.Month = ReadMonth();
    Date.Year = ReadYear();

    return Date;
}

SPeriod ReadPeriod()
{
    SPeriod Period;

    cout << "\n Enter Start Date :\n";
    Period.StartDate = ReadFullDate();
    cout << "\n Enter End Date :\n";
    Period.EndDate = ReadFullDate();

    return Period;

}

int main()
{
    cout << "\n Enter Period 1 :";
    SPeriod Period1 = ReadPeriod();

    cout << "\n Enter Period 2 :";
    SPeriod Period2 = ReadPeriod();

    if (IsOverLapPeriods(Period1, Period2))
        cout << "\n Yes , Periods Overlap.\n";
    else
        cout << "\n No , Periods do NOT Overlap.\n";

    system("pause>0");
    return 0;
}


#pragma once
#include "dayOfYear.h"

// 3. 클래스3.h: 클래스1을 공개적으로 상속하는 클래스3 정의
namespace Gimseoyoung2630005
{
    class date : public dayOfYear
    {
        int year;
        void testyear()
        {
            if (year<0)
            {
                std::cout << "invalid year\n";
                std::exit(1);
            }
        }
        public:
        date(int m = 1, int d = 1, int y = 2026):dayOfYear{m,d}, year{y}{testyear();}
        int getYear() const { return year; }
        void setYear(int y) { year = y; testyear(); }

        print(std::ostrean& os = std::cout) const override
        {
            os.width(4); os << year << ", ";
            dayOfYear::print(os);
        }

        friend std::ostream& operator<<(std::ostream& os, const date& d)
        {
            d.print(os);
            return os;
        }

        friend std::istream& operator>>(std::istream&is, date& d)
        {
            std::cout << "Enter Year: ";
            is >> d.year; d.testyear();
            is >> static_cast<dayOfYear&>(d);
            return is;
        }
    }
}

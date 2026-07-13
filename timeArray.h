#pragma once
#include <iostream>
#include <cstdlib>
#include "timeOfDay.h"

namespace Jeonhyojeong2593270
{
    class timeArray
    {
        int n{};
        timeOfDay* a{nullptr};

    public:
        timeArray(int m = 10) : n{m}, a{new timeOfDay[n]} {}
        ~timeArray() { delete[] a; }

        timeArray(const timeArray& copy) : n{copy.n}
        {
            if (copy.a)
            {
                a = new timeOfDay[n];
                for (int i = 0; i < n; ++i)
                    a[i] = copy.a[i];
            }
            else
            {
                a = nullptr;
            }
        }

        timeArray& operator=(const timeArray& copy)
        {
            if (this != &copy)
            {
                delete[] a;
                n = copy.n;
                if (copy.a)
                {
                    a = new timeOfDay[n];
                    for (int i = 0; i < n; ++i)
                        a[i] = copy.a[i];
                }
                else
                {
                    a = nullptr;
                }
            }
            return *this;
        }

        timeArray(timeArray&& move) noexcept
            : n{move.n}, a{move.a}
        {
            move.n = 0;
            move.a = nullptr;
        }

        timeArray& operator=(timeArray&& move) noexcept
        {
            if (this != &move)
            {
                delete[] a;
                n = move.n;
                a = move.a;
                move.n = 0;
                move.a = nullptr;
            }
            return *this;
        }

        timeOfDay& operator[](int index)
        {
            if (index < 0 || index >= n)
            {
                std::exit(1);
            }
            return a[index];
        }

        const timeOfDay& operator[](int index) const
        {
            if (index < 0 || index >= n)
            {
                std::exit(1);
            }
            return a[index];
        }

        void printAll() const
        {
            if (a)
            {
                for (int i = 0; i < n; ++i)
                    std::cout << a[i] << ' ';
                std::cout << std::endl;
            }
            else
            {
                std::cout << "no time array data\n";
            }
        }
    };
}

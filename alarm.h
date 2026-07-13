#pragma once
#include <iostream>
#include "timeOfDay.h"
#include <string>

namespace Jeonhyojeong2593270
{
    class alarm
    {
        std::string name;
        timeOfDay wakeTime;
        bool inActive; 

    public:
        alarm(const std::string &n = "no name yet", timeOfDay t = timeOfDay{1,1}, bool a = false)
            :name{n}, wakeTime{t}, inActive{a}{}
        
        void print() const
        {
            std::cout << name << " ";
            wakeTime.print();
            std::cout << " alarm is " << (inActive ? "on" : "off") << std::endl;
        }
        void input()
        {
            std::cout << "Enter alarm name: "; // std::cin >> name;
            std::getline(std::cin >> std::ws, name);
            wakeTime.input();
            std::cout << "Enter 1 for on, 0 for off: ";
            std::cin >> inActive;

        }
        friend std::istream& operator>>(std::istream& is, alarm& a)
        {
            std::cout << "Enter alarm name: ";
            std::getline(std::cin >> std::ws, a.name);
            is >> a.wakeTime;
            std::cout << "Enter 1 for on, 0 for off: ";
            is >> a.inActive;
            return is;
        }

        friend std::ostream& operator<<(std::ostream& os, const alarm& a)
        {
            os << a.name << " ";
            os << a.wakeTime << " alarm is " << (a.inActive ? "on" : "off");
            return os;
        }

        const std::string& getName() const { return name; }
        const timeOfDay& getWakeTime() const { return wakeTime; }
        bool getInActive() const { return inActive; }

        void setName(const std::string& n) { name = n; }
        void setInActive(bool a) { inActive = a; }
        void setWakeTime(const timeOfDay& t) { wakeTime = t; }
    };
}
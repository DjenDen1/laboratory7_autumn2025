#include <string>
#include <iostream>
#include <vector>
#include <stdexcept>
#include <bits/stdc++.h>
int toMinutes_4(std::string& v1)
{
    int hours_to_minutes = stoi(v1.substr(0,2));
    int minute_to_minute = stoi(v1.substr(3,2));

    int full_convert = hours_to_minutes * 60 + minute_to_minute;

    return full_convert;
}


int differentTIME_4(std::vector<std::string>& times)
{
    std::vector<int> Minutes;
    for(auto& t : times)
    {
        Minutes.push_back(toMinutes_4(t));
    }

    sort(Minutes.begin(),Minutes.end());

    int sizeMin = Minutes.size();

    int minDIFF = INT_MAX;
    int minlast = Minutes[sizeMin-1] - Minutes[0];
    for(int i = 1; i  < sizeMin; i++)
    {
        minDIFF = std::min(minDIFF, Minutes[i] - Minutes[i-1]);
    }

    minDIFF = std::min(minDIFF, 1440 - minlast);

    return minDIFF;
}

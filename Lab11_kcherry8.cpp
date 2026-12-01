/**
 * @file Lab11_kcherry8.cpp
 * @author Kenneth Cherry
 * @date 2026-11-30
 * @brief Demonstrates exception handling when accessing elements in a vector.
 */

#include <iostream>
#include <vector>
#include <string>
#include <stdexcept>

/**
 * @brief Entry point for the city vector exception handling program.
 *
 * Prompts the user for an index and attempts to retrieve a city
 * from a vector using the at() function. If the index is outside
 * the valid range, an out_of_range exception is caught and the
 * program displays either the first or last city.
 *
 * @param None.
 * @return 0 to indicate successful program execution.
 */
int main()
{
    std::vector<std::string> cities = {
        "Columbus",
        "Cleveland",
        "Cincinnati",
        "Toledo",
        "Akron",
        "Dayton",
        "Youngstown"
    };

    int index;

    std::cout << "Enter an index to look up a city: ";
    std::cin >> index;

    try
    {
        std::string city = cities.at(index);

        std::cout << "City at index " << index
                  << " is: " << city << std::endl;
    }
    catch (const std::out_of_range&)
    {
        if (index < 0)
        {
            std::cout << "Invalid index. Here's the first city instead: "
                      << cities.front() << std::endl;
        }
        else
        {
            std::cout << "Invalid index. Here's the last city instead: "
                      << cities.back() << std::endl;
        }
    }

    return 0;
}
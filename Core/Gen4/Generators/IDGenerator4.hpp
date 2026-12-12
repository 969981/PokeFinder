/*
 * Copyright (C) 2017-2027 PokéFinder
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program.  If not, see <https://www.gnu.org/licenses/>.
 */

#ifndef IDGENERATOR4_HPP
#define IDGENERATOR4_HPP

#include <Core/Parents/Filters/IDFilter.hpp>
#include <Core/Parents/Generators/IDGenerator.hpp>

class IDState4;

/**
 * @brief TID/SID generator for Gen4
 */
class IDGenerator4 : public IDGenerator
{
public:
    /**
     * @brief Construct a new IDGenerator4 object
     *
     * @param minDelay Minimum delay
     * @param maxDelay Maximum delay
     * @param year Search year
     * @param month Search month
     * @param day Search day
     * @param hour Seach hour
     * @param minute Search minute
     * @param filter State filter
     */
    IDGenerator4(u32 minDelay, u32 maxDelay, u16 year, u8 month, u8 day, u8 hour, u8 minute, const IDFilter &filter);

    /**
     * @brief Generates states
     *
     * @return Vector of computed states
     */
    std::vector<IDState4> generate() const;

private:
    u32 maxDelay;
    u32 minDelay;
    u16 year;
    u8 day;
    u8 hour;
    u8 minute;
    u8 month;
};

#endif // IDGENERATOR4_HPP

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

#ifndef SEEDTOTIMECALCULATOR3_HPP
#define SEEDTOTIMECALCULATOR3_HPP

#include <Core/Global.hpp>
#include <vector>

class DateTime;

namespace SeedToTimeCalculator3
{
    /**
     * @brief Calculates the closest 16-bit seed from the given \p seed
     *
     * @param seed PRNG state
     * @param advances Advances pointer
     *
     * @return 16-bit origin seed
     */
    u16 calculateOriginSeed(u32 seed, u32 &advances);

    /**
     * @brief Calculates date/times that give the \p seed in the given \p year
     *
     * @param seed PRNG state
     * @param year Target year to search
     *
     * @return Vector of date/times
     */
    std::vector<DateTime> calculateTimes(u32 seed, u16 year);
}

#endif // SEEDTOTIMECALCULATOR3_HPP

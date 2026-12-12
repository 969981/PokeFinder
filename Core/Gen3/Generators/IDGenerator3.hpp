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

#ifndef IDGENERATOR3_HPP
#define IDGENERATOR3_HPP

#include <Core/Parents/Generators/IDGenerator.hpp>

/**
 * @brief TID/SID generator for Gen3
 */
class IDGenerator3 : public IDGenerator
{
public:
    /**
     * @brief Construct a new IDGenerator3 object
     *
     * @param initialAdvances Initial number of advances
     * @param maxAdvances Maximum number of advances
     * @param filter State filter
     */
    IDGenerator3(u32 initialAdvances, u32 maxAdvances, const IDFilter &filter);

    /**
     * @brief Generates states for XD/Colo
     *
     * @param seed Starting PRNG state
     *
     * @return Vector of computed states
     */
    std::vector<IDState> generateXDColo(u32 seed) const;

    /**
     * @brief Generates states for FRLGE
     *
     * @param tid Starting PRNG state
     *
     * @return Vector of computed states
     */
    std::vector<IDState> generateFRLGE(u16 tid) const;

    /**
     * @brief Generates states for RS
     *
     * @param seed Starting PRNG state
     *
     * @return Vector of computed states
     */
    std::vector<IDState> generateRS(u16 seed) const;
};

#endif // IDGENERATOR3_HPP

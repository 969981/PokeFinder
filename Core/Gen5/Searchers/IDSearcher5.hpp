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

#ifndef IDSEARCHER5_HPP
#define IDSEARCHER5_HPP

#include <Core/Gen5/Generators/IDGenerator5.hpp>
#include <Core/Gen5/Searchers/Searcher5.hpp>
#include <Core/Gen5/States/SearcherState5.hpp>
#include <Core/Parents/States/IDState.hpp>

/**
 * @brief TID/SID searcher for Gen5
 */
class IDSearcher5 final : public Searcher5<IDGenerator5, IDState>
{
public:
    /**
     * @brief Construct a new IDSearcher5 object
     *
     * @param generator ID state generator
     * @param profile Profile information
     */
    IDSearcher5(const IDGenerator5 &generator, const Profile5 &profile) : Searcher5(generator, profile)
    {
    }

    /**
     * @brief Searches specified date/time range for filtered matches
     *
     * @param generator State generator
     * @param date Date to search
     * @param hour Hour to search
     * @param minute Minute to search
     * @param minSecond Minimum second
     * @param maxSecond Maximum second
     *
     * @return Vector of computed states
     */
    std::vector<SearcherState5<IDState>> search(const IDGenerator5 &generator, const Date &date, u8 hour, u8 minute, u8 minSecond,
                                                u8 maxSecond);
};

#endif // IDSEARCHER5_HPP

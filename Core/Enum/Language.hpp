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

#ifndef LANGUAGE_HPP
#define LANGUAGE_HPP

#include <Core/Global.hpp>

/**
 * @brief Enum that encompasses language settings for Gen5
 *
 */
enum class Language : u8
{
    English,
    French,
    German,
    Italian,
    Japanese,
    Korean,
    Spanish
};

/**
 * @brief Converts enum to number
 *
 * @param language Input language
 *
 * @return Converted number
 */
constexpr u8 toInt(Language language)
{
    return static_cast<u8>(language);
}

#endif // LANGUAGE_HPP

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

#ifndef ITEM_HPP
#define ITEM_HPP

#include <Core/Global.hpp>

/**
 * @brief Enum to encompass different items
 */
enum class Item : u8
{
    None,

    WhiteFlute
};

/**
 * @brief Converts enum to number
 *
 * @param item Input item
 *
 * @return Converted number
 */
constexpr u8 toInt(Item item)
{
    return static_cast<u8>(item);
}

#endif // ITEM_HPP

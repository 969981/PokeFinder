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

#ifndef SHADOWTYPE_HPP
#define SHADOWTYPE_HPP

#include <Core/Global.hpp>

/**
 * @brief Enum that encompasses different shadow pokemon types
 */
enum class ShadowType : u8
{
    SingleLock,
    FirstShadow,
    Salamence,
    SecondShadow,
    EReader
};

#endif // SHADOWTYPE_HPP

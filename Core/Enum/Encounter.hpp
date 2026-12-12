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

#ifndef ENCOUNTER_HPP
#define ENCOUNTER_HPP

#include <Core/Global.hpp>

/**
 * @brief Enum to encompass different encounter types
 */
enum class Encounter : u8
{
    Grass,
    GrassDark,
    GrassRustling,
    RockSmash,
    Surfing,
    SurfingRippling,
    OldRod,
    GoodRod,
    SuperRod,
    SuperRodRippling,
    Static,
    HoneyTree,
    BugCatchingContest,
    Headbutt,
    HeadbuttAlt,
    HeadbuttSpecial,
    Roamer,
    Gift,
    EntraLink,
    GiftEgg,
    HiddenGrotto
};

/**
 * @brief Converts enum to number
 *
 * @param encounter Input encounter
 *
 * @return Converted number
 */
constexpr u8 toInt(Encounter encounter)
{
    return static_cast<u8>(encounter);
}

/**
 * @brief Checks if \p encounter is any of \p args
 *
 * @tparam Args Variadic template types
 * @param encounter Input encounter
 * @param args Argument list to compare encounter too
 */
template <typename... Args>
constexpr bool isAnyOf(Encounter encounter, Args... args)
{
    return ((encounter == args) || ...);
}

/**
 * @brief Computes subtraction of two \ref Encounter
 *
 * @param left First encounter
 * @param right Second encounter
 *
 * @return Computed substraction encounter
 */
constexpr Encounter operator-(Encounter left, Encounter right)
{
    return static_cast<Encounter>(toInt(left) - toInt(right));
}

#endif // ENCOUNTER_HPP

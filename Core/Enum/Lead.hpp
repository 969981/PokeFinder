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

#ifndef LEAD_HPP
#define LEAD_HPP

#include <Core/Global.hpp>

/**
 * @brief Enum to encompass different leads
 */
enum class Lead : u8
{
    None = 255,

    Synchronize = 0,
    SynchronizeEnd = 24,

    CuteCharmF,
    CuteCharmM,

    MagnetPull,
    Static,
    Harvest,
    FlashFire,
    StormDrain,

    Pressure,
    Hustle = Pressure,
    VitalSpirit = Pressure,

    SuctionCups,
    StickyHold = SuctionCups,

    CompoundEyes,
    SuperLuck = CompoundEyes,

    ArenaTrap,
    Illuminate = ArenaTrap,
    NoGuard = ArenaTrap,
};

/**
 * @brief Converts enum to number
 *
 * @param lead Input lead
 *
 * @return Converted number
 */
constexpr u8 toInt(Lead lead)
{
    return static_cast<u8>(lead);
}

/**
 * @brief Checks if \p lead is any of \p args
 *
 * @tparam Args Variadic template types
 * @param lead Input lead
 * @param args Argument list to compare lead too
 */
template <typename... Args>
constexpr bool isAnyOf(Lead lead, Args... args)
{
    return ((lead == args) || ...);
}

#endif // LEAD_HPP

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

#include "IDFilter.hpp"
#include <Core/Gen8/States/IDState8.hpp>
#include <algorithm>

IDFilter::IDFilter(const std::vector<u16> &tidFilter, const std::vector<u16> &sidFilter,
                   const std::vector<std::pair<u16, u16>> &tidSIDFilter, const std::vector<u16> &tsvFilter,
                   const std::vector<std::pair<u16, u16>> &tidTSVFilter, const std::vector<u32> &displayFilter) :
    displayFilter(displayFilter),
    tidSIDFilter(tidSIDFilter),
    tidTSVFilter(tidTSVFilter),
    sidFilter(sidFilter),
    tidFilter(tidFilter),
    tsvFilter(tsvFilter)
{
}

bool IDFilter::compare(const IDState &state) const
{
    if (!tidFilter.empty() && std::ranges::find(tidFilter, state.getTID()) == tidFilter.end())
    {
        return false;
    }

    if (!sidFilter.empty() && std::ranges::find(sidFilter, state.getSID()) == sidFilter.end())
    {
        return false;
    }

    if (!tidSIDFilter.empty()
        && std::ranges::find_if(
               tidSIDFilter,
               [&state](const std::pair<u16, u16> &entry) { return entry.first == state.getTID() && entry.second == state.getSID(); })
            == tidSIDFilter.end())
    {
        return false;
    }

    if (!tsvFilter.empty() && std::ranges::find(tsvFilter, state.getTSV()) == tsvFilter.end())
    {
        return false;
    }

    if (!tidTSVFilter.empty()
        && std::ranges::find_if(
               tidTSVFilter,
               [&state](const std::pair<u16, u16> &entry) { return entry.first == state.getTID() && entry.second == state.getTSV(); })
            == tidTSVFilter.end())
    {
        return false;
    }

    return true;
}

bool IDFilter::compare(const IDState8 &state) const
{
    if (!compare(static_cast<const IDState &>(state)))
    {
        return false;
    }

    if (!displayFilter.empty() && std::ranges::find(displayFilter, state.getDisplayTID()) == displayFilter.end())
    {
        return false;
    }

    return true;
}

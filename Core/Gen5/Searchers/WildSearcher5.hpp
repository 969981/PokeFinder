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

#ifndef WILDSEARCHER5_HPP
#define WILDSEARCHER5_HPP

#include <Core/Gen5/Generators/WildGenerator5.hpp>
#include <Core/Gen5/Searchers/IVSearcher5.hpp>
#include <Core/Gen5/States/SearcherState5.hpp>
#include <Core/Gen5/States/WildState5.hpp>

using WildSearcher5 = IVSearcher5<WildGenerator5, WildState5>;
using WildSearcher5Fast = IVSearcher5Fast<WildGenerator5, WildState5>;
using WildSearcher5CacheFast = IVSearcher5CacheFast<WildGenerator5, WildState5>;

#endif // WILDSEARCHER5_HPP

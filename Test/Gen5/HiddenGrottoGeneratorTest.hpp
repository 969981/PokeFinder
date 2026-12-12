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

#ifndef HIDDENGROTTOGENERATORTEST_HPP
#define HIDDENGROTTOGENERATORTEST_HPP

#include <QObject>

class HiddenGrottoGeneratorTest : public QObject
{
    Q_OBJECT
private slots:
    void pokemon_data();
    void pokemon();

    void slot_data();
    void slot();
};

#endif // HIDDENGROTTOGENERATORTEST_HPP

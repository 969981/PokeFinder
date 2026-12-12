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

#ifndef WILDSEARCHER4TEST_HPP
#define WILDSEARCHER4TEST_HPP

#include <QObject>

class WildSearcher4Test : public QObject
{
    Q_OBJECT
private slots:
    void searchMethodJ_data();
    void searchMethodJ();

    void searchMethodK_data();
    void searchMethodK();

    void searchHoneyTree_data();
    void searchHoneyTree();

    void searchPokeRadar_data();
    void searchPokeRadar();
};

#endif // WILDSEARCHER4TEST_HPP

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

#ifndef SHA1TEST_HPP
#define SHA1TEST_HPP

#include <QObject>

class SHA1Test : public QObject
{
    Q_OBJECT
private slots:
    void hash_data();
    void hash();

    void hashTime_data();
    void hashTime();
};

class SHA1SSETest : public QObject
{
    Q_OBJECT
private slots:
    void hash_data();
    void hash();

    void hashTime_data();
    void hashTime();
};

class SHA1SIMDTest : public QObject
{
    Q_OBJECT
private slots:
    void hash_data();
    void hash();

    void hashTime_data();
    void hashTime();
};

#endif // SHA1TEST_HPP

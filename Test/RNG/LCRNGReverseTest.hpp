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

#ifndef LCRNGREVERSETEST_HPP
#define LCRNGREVERSETEST_HPP

#include <QObject>

class LCRNGReverseTest : public QObject
{
    Q_OBJECT
private slots:
    void recoverChannelIV_data();
    void recoverChannelIV();

    void recoverPokeRNGIV_data();
    void recoverPokeRNGIV();

    void recoverPokeRNGPID_data();
    void recoverPokeRNGPID();

    void recoverXDRNGIV_data();
    void recoverXDRNGIV();

    void recoverXDRNGPID_data();
    void recoverXDRNGPID();
};

#endif // LCRNGREVERSETEST_HPP

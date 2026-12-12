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

#include "Data.hpp"
#include <QFile>

static json readFile(const std::string &file)
{
    QFile f(QString(":/data/%1.json").arg(QString::fromStdString(file)));
    f.open(QIODevice::ReadOnly);
    return nlohmann::json::parse(f.readAll().toStdString(), nullptr, false);
}

json readData(const std::string &file, const std::string &test)
{
    json j = readFile(file);
    return j[test];
}

json readData(const std::string &file, const std::string &test, const std::string &category)
{
    json j = readFile(file);
    return j[test][category];
}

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

#ifndef JIRACHIPATTERNTEST_HPP
#define JIRACHIPATTERNTEST_HPP

#include <QObject>

class JirachiPatternTest : public QObject
{
    Q_OBJECT
private slots:
    void calculateActions_data();
    void calculateActions();

    void computeJirachiSeed_data();
    void computeJirachiSeed();
};

#endif // JIRACHIPATTERNTEST_HPP

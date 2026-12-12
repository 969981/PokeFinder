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

#ifndef DATETIMEEDIT_HPP
#define DATETIMEEDIT_HPP

#include <QDateTimeEdit>

class DateTime;

/**
 * @brief Utility class that converts QDateTime to internally used DateTime class
 */
class DateTimeEdit final : public QDateTimeEdit
{
    Q_OBJECT
public:
    /**
     * @brief Construct a new DateTimeEdit object
     *
     * @param parent Parent widget, which takes memory ownership
     */
    DateTimeEdit(QWidget *parent = nullptr);

    /**
     * @brief Converts QDateTime to \ref DateTime
     *
     * @return Date/time information
     */
    DateTime getDateTime() const;

    /**
     * @brief Sets the date/time
     *
     * @param dateTime Date/time to set
     */
    void setDateTime(const DateTime &dateTime);
};

#endif // DATETIMEEDIT_HPP

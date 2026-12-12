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

#ifndef DATEEDIT_HPP
#define DATEEDIT_HPP

#include <QDateEdit>

class Date;

/**
 * @brief Utility class that converts QDate to internally used Date class
 */
class DateEdit final : public QDateEdit
{
    Q_OBJECT
public:
    /**
     * @brief Construct a new DateEdit object
     *
     * @param parent Parent widget, which takes memory ownership
     */
    DateEdit(QWidget *parent = nullptr);

    /**
     * @brief Resets minimum/maximum date to the default value
     */
    void clearDateRange();

    /**
     * @brief Converts QDate to \ref Date
     *
     * @return Date information
     */
    Date getDate() const;

    /**
     * @brief Sets the \p min and \p max dates
     * 
     * @param min Minimum date
     * @param max Maximum date
     */
    void setDateRange(Date min, Date max);
};

#endif // DATEEDIT_HPP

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

#ifndef IDS8_HPP
#define IDS8_HPP

#include <QWidget>

class IDModel8;

namespace Ui
{
    class IDs8;
}

/**
 * @brief Provides settings and filters to RNG TID/SID in Gen 8 games
 */
class IDs8 final : public QWidget
{
    Q_OBJECT
public:
    /**
     * @brief Construct a new IDs8 object
     *
     * @param parent Parent widget, which takes memory ownership
     */
    IDs8(QWidget *parent = nullptr);

    /**
     * @brief Destroy the IDs8 object
     */
    ~IDs8() override;

private:
    Ui::IDs8 *ui;

    IDModel8 *model;

private slots:
    /**
     * @brief Generates and display results
     */
    void generate();
};

#endif // IDS8_HPP

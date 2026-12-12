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

#ifndef IVTOPIDHPP
#define IVTOPIDHPP

#include <Core/Global.hpp>
#include <QWidget>

class IVToPIDModel;

namespace Ui
{
    class IVToPID;
}

/**
 * @brief Calculates potentional PID from the given IVs for various methods
 */
class IVToPID : public QWidget
{
    Q_OBJECT
public:
    /**
     * @brief Construct a new IVToPID object
     *
     * @param parent Parent widget, which takes memory ownership
     */
    IVToPID(QWidget *parent = nullptr);

    /**
     * @brief Destroy the IVToPID object
     */
    ~IVToPID() override;

private:
    Ui::IVToPID *ui;

    IVToPIDModel *model;

private slots:
    /**
     * @brief Computes PID for the given IVs
     */
    void find();
};

#endif // IVTOPID

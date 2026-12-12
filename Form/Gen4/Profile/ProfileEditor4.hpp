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

#ifndef PROFILEEDITOR4_HPP
#define PROFILEEDITOR4_HPP

#include <QDialog>

namespace Ui
{
    class ProfileEditor4;
}

class Profile4;

/**
 * @brief Provides dialog to view/edit fields of a profile
 */
class ProfileEditor4 final : public QDialog
{
    Q_OBJECT
public:
    /**
     * @brief Construct a new ProfileEditor4 object
     *
     * @param parent Parent widget, which takes memory ownership
     */
    ProfileEditor4(QWidget *parent = nullptr);

    /**
     * @brief Construct a new ProfileEditor4 object
     *
     * @param profile Existing profile to populate the dialog
     * @param parent Parent widget, which takes memory ownership
     */
    ProfileEditor4(const Profile4 &profile, QWidget *parent = nullptr);

    /**
     * @brief Destroy the ProfileEditor4 object
     */
    ~ProfileEditor4() override;

    /**
     * @brief Creates finalized profile based on input fields
     *
     * @return Profile information
     */
    Profile4 getProfile();

private:
    Ui::ProfileEditor4 *ui;

private slots:
    /**
     * @brief Validates that a profile name exists before allowing the dialog to be closed
     */
    void okay();

    /**
     * @brief Toggles whether dead battery is enabled based on selected Game
     *
     * @param index Current index of combo box
     */
    void versionIndexChanged(int index);
};

#endif // PROFILEEDITOR4_HPP

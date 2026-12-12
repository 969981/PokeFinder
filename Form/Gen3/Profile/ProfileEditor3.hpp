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

#ifndef PROFILEEDITOR3_HPP
#define PROFILEEDITOR3_HPP

#include <QDialog>

namespace Ui
{
    class ProfileEditor3;
}

class Profile3;

/**
 * @brief Provides dialog to view/edit fields of a profile
 */
class ProfileEditor3 final : public QDialog
{
    Q_OBJECT
public:
    /**
     * @brief Construct a new ProfileEditor3 object
     *
     * @param parent Parent widget, which takes memory ownership
     */
    ProfileEditor3(QWidget *parent = nullptr);

    /**
     * @brief Construct a new ProfileEditor3 object
     *
     * @param profile Existing profile to populate the dialog
     * @param parent Parent widget, which takes memory ownership
     */
    ProfileEditor3(const Profile3 &profile, QWidget *parent = nullptr);

    /**
     * @brief Destroy the ProfileEditor3 object
     */
    ~ProfileEditor3() override;

    /**
     * @brief Creates finalized profile based on input fields
     *
     * @return Profile information
     */
    Profile3 getProfile();

private:
    Ui::ProfileEditor3 *ui;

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

#endif // PROFILEEDITOR3_HPP

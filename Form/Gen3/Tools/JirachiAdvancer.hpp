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

#ifndef JIRACHIADVANCER_HPP
#define JIRACHIADVANCER_HPP

#include <QDialog>

namespace Ui
{
    class JirachiAdvancer;
}

/**
 * @brief Calculates possible advancement path to get target Jirachi
 */
class JirachiAdvancer final : public QDialog
{
    Q_OBJECT
public:
    /**
     * @brief Construct a new JirachiAdvancer object
     *
     * @param parent Parent widget, which takes memory ownership
     */
    JirachiAdvancer(QWidget *parent = nullptr);

    /**
     * @brief Destroy the JirachiAdvancer object
     */
    ~JirachiAdvancer() override;

private:
    Ui::JirachiAdvancer *ui;

private slots:
    /**
     * @brief Computes advancement path to get target Jirachi
     */
    void generate();
};

#endif // JIRACHIADVANCER_HPP

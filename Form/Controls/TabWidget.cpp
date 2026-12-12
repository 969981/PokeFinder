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

#include "TabWidget.hpp"
#include <QAction>
#include <QContextMenuEvent>
#include <QMenu>

TabWidget::TabWidget(QWidget *parent) : QTabWidget(parent)
{
    auto *filters = addAction(tr("Transfer Filters"));
    connect(filters, &QAction::triggered, this, [this] { emit transferFilters(currentIndex()); });

    auto *settings = addAction(tr("Transfer Settings"));
    connect(settings, &QAction::triggered, this, [this] { emit transferSettings(currentIndex()); });
}

void TabWidget::contextMenuEvent(QContextMenuEvent *event)
{
    QMenu::exec(actions(), event->globalPos(), nullptr, this);
}

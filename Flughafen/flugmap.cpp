#include "flugmap.h"
#include <QPainter>
#include <QPen>

Flugmap::Flugmap(QWidget *parent)
    : QLabel(parent), m_originalPixmap(":/images/Earthmap.jpg"), m_currentPixmap(m_originalPixmap) {
    setAlignment(Qt::AlignTop | Qt::AlignLeft);
    loadImage();
}

void Flugmap::loadImage() {
    m_originalPixmap = QPixmap(m_originalPixmap);
    setPixmap(m_currentPixmap); // Renders immediately on start
}

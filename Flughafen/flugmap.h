#ifndef FLUGMAP_H
#define FLUGMAP_H

#include <QLabel>

class Flugmap : public QLabel
{
public:
    explicit Flugmap(QWidget *parent = nullptr);

protected:
    void loadImage();

private:
    QPixmap m_originalPixmap;
    QPixmap m_currentPixmap;
};

#endif // FLUGMAP_H

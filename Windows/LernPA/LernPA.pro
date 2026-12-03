QT += widgets

CONFIG += c++17

# You can make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

SOURCES += \
    main.cpp \
    mainwindow.cpp

HEADERS += \
    mainwindow.h

FORMS += \
    mainwindow.ui

# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin

DEFINES += BIGNUMBER_STATIC

!isEmpty(target.path): INSTALLS += target

unix|win32: LIBS += -L$$PWD/libary/ -lBigNumber

INCLUDEPATH += $$PWD/include
DEPENDPATH += $$PWD/include

win32:!win32-g++: PRE_TARGETDEPS += $$PWD/libary/BigNumber.lib
else:unix|win32-g++: PRE_TARGETDEPS += $$PWD/libary/libBigNumber.a

RESOURCES += \
    Images.qrc

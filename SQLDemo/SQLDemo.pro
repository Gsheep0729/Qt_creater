QT = core sql

CONFIG += c++17 cmdline

# 设置Qt库路径
QT_INSTALL_PREFIX = /opt/QT/6.9.2/gcc_64

# 添加库路径
unix {
    LIBS += -L$$QT_INSTALL_PREFIX/lib
    QMAKE_RPATHDIR += $$QT_INSTALL_PREFIX/lib
}

# 设置插件路径（重要！）
unix {
    QMAKE_LIBDIR += $$QT_INSTALL_PREFIX/plugins/sqldrivers
}

SOURCES += \
        main.cpp

# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target

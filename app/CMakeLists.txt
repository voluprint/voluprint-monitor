find_package(Qt6 COMPONENTS Core Gui Qml Quick Widgets)

set(CMAKE_AUTORCC ON)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTOUIC ON)

qt_add_executable(voluprint-monitor
    main.cpp
    Application.h
    Application.cpp

    qml/qml.qrc
)

target_link_libraries(voluprint-monitor
    PRIVATE
    Qt6::Core Qt6::Gui Qt6::Qml Qt6::Quick Qt6::Widgets
)

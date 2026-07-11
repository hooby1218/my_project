cmake_minimum_required(VERSION 3.16)

project(SportsVenueBookingSystem LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTOUIC ON)
set(CMAKE_AUTORCC ON)

find_package(Qt6 REQUIRED COMPONENTS Widgets)

qt_add_executable(SportsVenueBookingSystem
    main.cpp
    AdminWindow.cpp
    AdminWindow.h
    AdminWindow.ui
    Datamanager.cpp
    Datamanager.h
    InfoDetails.cpp
    InfoDetails.h
    InfoDetails.ui
    LoginDialog.cpp
    LoginDialog.h
    LoginDialog.ui
    MainMindow.cpp
    MainWindow.h
    MainWindow.ui
    RegisterDialog.cpp
    RegisterDialog.h
    RegisterDialog.ui
    TimelineWidget.cpp
    TimelineWidget.h
)

target_link_libraries(SportsVenueBookingSystem PRIVATE Qt6::Widgets)

target_include_directories(SportsVenueBookingSystem PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}
)

add_custom_command(TARGET SportsVenueBookingSystem POST_BUILD
    COMMAND ${CMAKE_COMMAND} -E copy_if_different
        ${CMAKE_CURRENT_SOURCE_DIR}/style.qss
        $<TARGET_FILE_DIR:SportsVenueBookingSystem>/style.qss
)

add_custom_command(TARGET SportsVenueBookingSystem POST_BUILD
    COMMAND E:/Qt/6.11.1/mingw_64/bin/windeployqt.exe
        --no-translations
        $<TARGET_FILE:SportsVenueBookingSystem>
)

#ifndef APPLICATION_H
#define APPLICATION_H

#include <QGuiApplication>
#include <QQmlApplicationEngine>

class Application {
public:
    Application(int argc, char ** argv);
    ~Application();

    int run();


    QQmlApplicationEngine *qmlEngine() const;

private:
    std::shared_ptr<QGuiApplication> m_pApplication;
    std::shared_ptr<QQmlApplicationEngine> m_pEngine;
};

#endif APPLICATION_H

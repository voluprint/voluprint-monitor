//#include <QApplication>
//#include <QQmlApplicationEngine>

#include "Application.h"

Application::Application(int argc, char **argv) :
    m_pApplication(new QGuiApplication(argc, argv)),
    m_pEngine(new QQmlApplicationEngine)
{
    m_pEngine->load(QUrl(QStringLiteral("qrc:/qml/main.qml")));
}

Application::~Application()
{
    //m_pEngine->reset();
}

int Application::run()
{
    return m_pApplication->exec();
}

QQmlApplicationEngine *Application::qmlEngine() const
{
    return m_pEngine.get();
}

#include "Application.h"

int main(int argc, char **argv)
{
    Application app(argc, argv);
    if (app.qmlEngine()->rootObjects().isEmpty())
        return 1;
    return app.run();
}

#include <fstream>
#include <iostream>
#include <string>

int main() {
    std::ofstream out("index.html");
    if (!out.is_open()) {
        std::cerr << "Cannot write index.html\n";
        return 1;
    }

    out << "<!DOCTYPE html>\n"
           "<html lang=\"ru\">\n"
           "<head>\n"
           "  <meta charset=\"UTF-8\">\n"
           "  <title>Университет Синергия</title>\n"
           "</head>\n"
           "<body>\n"
           "  <h1>Университет «Синергия»</h1>\n"
           "  <p>АНО ВО «Московский университет «Синергия».</p>\n"
           "</body>\n"
           "</html>\n";

    std::cout << "created index.html\n";
    return 0;
}

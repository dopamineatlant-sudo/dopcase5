#include <fstream>
#include <iostream>
#include <string>

int main() {
    std::ofstream out("index.html");
    if (!out.is_open()) {
        std::cerr << "Cannot write index.html\n";
        return 1;
    }

    const std::string html =
        "<!DOCTYPE html>\n"
        "<html lang=\"ru\">\n"
        "<head>\n"
        "  <meta charset=\"UTF-8\">\n"
        "  <meta name=\"viewport\" content=\"width=device-width, initial-scale=1\">\n"
        "  <title>Университет Синергия</title>\n"
        "  <link rel=\"preconnect\" href=\"https://fonts.googleapis.com\">\n"
        "  <link href=\"https://fonts.googleapis.com/css2?family=Montserrat:wght@400;600&display=swap\" rel=\"stylesheet\">\n"
        "  <style>\n"
        "    :root { --bg:#f7f4ef; --text:#1d2433; --accent:#c62828; }\n"
        "    body {\n"
        "      margin: 0;\n"
        "      background: var(--bg);\n"
        "      color: var(--text);\n"
        "      font-family: \"Montserrat\", sans-serif;\n"
        "      padding: 32px 18px 48px;\n"
        "    }\n"
        "    .wrap { max-width: 720px; margin: 0 auto; }\n"
        "    h1 { font-size: 1.8rem; margin: 0 0 12px; }\n"
        "    p { line-height: 1.55; margin: 0 0 10px; }\n"
        "    .meta { color: #5a6475; font-size: 0.95rem; }\n"
        "    .fonts { margin-top: 22px; padding-top: 16px; border-top: 1px solid #ddd; }\n"
        "    .fonts button {\n"
        "      border: 1px solid #bbb;\n"
        "      background: #fff;\n"
        "      padding: 6px 12px;\n"
        "      margin: 0 6px 8px 0;\n"
        "      cursor: pointer;\n"
        "      border-radius: 4px;\n"
        "    }\n"
        "    .fonts button:hover { border-color: var(--accent); color: var(--accent); }\n"
        "  </style>\n"
        "</head>\n"
        "<body>\n"
        "  <div class=\"wrap\">\n"
        "    <h1>Университет «Синергия»</h1>\n"
        "    <p class=\"meta\">База практической подготовки</p>\n"
        "    <p>Полное название: АНО ВО «Московский университет «Синергия».</p>\n"
        "    <p>Краткое название: Университет «Синергия». Форма — автономная некоммерческая организация высшего образования.</p>\n"
        "    <p>Услуги: программы ВО, СПО, ДПО и MBA; методическая и научная работа. Место практики — кафедра цифровой экономики.</p>\n"
        "    <p>Москва, ул. Мещанская, д. 9/14, стр. 1; учебный комплекс на Ленинградском пр-те, д. 80Б. Сайты synergy.ru / synergyuniversity.ru, тел. +7 (495) 800-10-01.</p>\n"
        "    <p>Базовый шрифт страницы — Montserrat (близкий к фирменному гротеску). Ниже — ещё 5 вариантов.</p>\n"
        "    <div class=\"fonts\">\n"
        "      <button type=\"button\" onclick=\"applyFont('Montserrat, sans-serif')\">Montserrat</button>\n"
        "      <button type=\"button\" onclick=\"applyFont('Tahoma, sans-serif')\">Tahoma</button>\n"
        "      <button type=\"button\" onclick=\"applyFont('Segoe UI, sans-serif')\">Segoe UI</button>\n"
        "      <button type=\"button\" onclick=\"applyFont('Calibri, sans-serif')\">Calibri</button>\n"
        "      <button type=\"button\" onclick=\"applyFont('Garamond, serif')\">Garamond</button>\n"
        "      <button type=\"button\" onclick=\"applyFont('Consolas, monospace')\">Consolas</button>\n"
        "    </div>\n"
        "  </div>\n"
        "  <script>\n"
        "    function applyFont(family) {\n"
        "      document.body.style.fontFamily = family;\n"
        "    }\n"
        "  </script>\n"
        "</body>\n"
        "</html>\n";

    out << html;
    out.close();
    std::cout << "created index.html\n";
    return 0;
}

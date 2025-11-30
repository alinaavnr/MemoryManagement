#include "MemoryManagementProgram/MemoryManagement.h"
#include <locale.h>
#ifdef _WIN32
#include <windows.h>
#endif

int main(void) {
#ifdef _WIN32
    // Устанавливаем кодовую страницу консоли Windows на UTF-8
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
#endif
    // Устанавливаем русскую локаль с UTF-8
    setlocale(LC_ALL, "ru_RU.UTF-8");

    run_program();
}

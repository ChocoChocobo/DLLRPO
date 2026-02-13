// dllmain.cpp : Defines the entry point for the DLL application.
#include "pch.h"

BOOL APIENTRY DllMain( HMODULE hModule,
                       DWORD  ul_reason_for_call,
                       LPVOID lpReserved
                     )
{
    switch (ul_reason_for_call)
    {
    case DLL_PROCESS_ATTACH:
    case DLL_THREAD_ATTACH:
    case DLL_THREAD_DETACH:
    case DLL_PROCESS_DETACH:
        break;
    }
    return TRUE;
}

//      Практика
// Создать новый проект логирования с DLL, который включает в себя следующие заголовочные и исходные файлы с функциями:
// 1. Функция вывода информации в консоль, которая принимает параметр сообщения в формате string. Пример вывода в консоль: "Здесь ошибка!"
// 2. Шаблонная функция вывода информации в консоль, которая принимает параметр сообщения в формате string и шаблонный параметр вывода значения переменной. Пример вывода в консоль: "Значение переменной: " << T << endl;
// Подключить заголовочный файл функций в другой проект, задав в свойствах проекта все необходимые настройки.
// Продемонстрировать работу функций в main.cpp
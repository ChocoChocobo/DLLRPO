#pragma once

#ifdef  ROLLDICE_EXPORTS
#define ROLLDICE_API __declspec(dllexport) // определяем макрос для последующего использования в другом проекте
#else
#define ROLLDICE_API __declspec(dllimport)
#endif //  ROLLDICE_EXPORTS

extern "C" ROLLDICE_API int RollDice(int face);
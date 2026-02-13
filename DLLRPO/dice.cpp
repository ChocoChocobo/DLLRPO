#include "dice.h"
#include "pch.h"
#include "stdlib.h"
#include <utility>
#include <limits.h>

int RollDice(int face)
{
	return rand() % face + 1;
}
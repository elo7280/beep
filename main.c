#include "beep.h"

#include <stdio.h>
#include <unistd.h>

int main()
{
	int console = init_beep();

	beep(console, 440, 2000);
	usleep(1000000);
	beep(console, 460, 2000);
	return 0;
}

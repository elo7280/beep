#include "beep.h"

#include <stdio.h>
#include <unistd.h>

int main()
{
	int console = init_beep(); // init

	if (console == 0) {
		return 1;  // check if something fails
	}

	beep(console, 440, 2000); // beep C
	usleep(1000000);
	beep(console, 460, 2000); // beep C#
	return 0;
}

#include "beep.h"


#include <linux/kd.h>
#include <sys/ioctl.h>
#include <time.h>
#include <stdio.h>
#include <fcntl.h>

#define PIT_CLOCK 1193180

void beep(int console, int hz, int milliseconds)
{
	if (hz <= 0 || milliseconds <= 0) {
		printf("Frequency and length need to be positive.\n\a");
		return;
	}

	int divisor = PIT_CLOCK / hz;

	if (ioctl(console, KIOCSOUND, divisor) == -1) {
		perror("KIOCSOUND");
		return;
	}

	srns = (milliseconds % 1000) * 1000000L;

	nanosleep(srns, NULL);
	ioctl(console, KIOCSOUND, 0);

}



void init_beep()
{
	int console = open("/dev/console", O_WRONLY);

	if (console == -1) {
		perror("open /dev/console");
		console = NULL;
		return;
	}

	return console;

	
}

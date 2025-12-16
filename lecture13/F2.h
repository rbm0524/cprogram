#ifndef F2_H
#define F2_H

#ifdef MAIN_FILE
    double g_PI = 3.141591;
#else
    extern double g_PI;
#endif

double PI2(void);

#endif

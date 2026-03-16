#ifndef SYMBOLS_H
#define SYMBOLS_H

void symbols_init();
void symbols_add(const char *name, int addr);
int symbols_find(const char *name);

#endif
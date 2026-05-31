#include <stdio.h>
#include <string.h>

#include "memory.h"

int get_memory_info(MemoryInfo *mem)
{
    FILE *fp;
    char key[64];
    long value;

    fp = fopen("/proc/meminfo", "r");

    if (fp == NULL)
        return -1;

    mem->total_kb = 0;
    mem->available_kb = 0;

    while (fscanf(fp, "%63s %ld", key, &value) == 2)
    {
        if (strcmp(key, "MemTotal:") == 0)
        {
            mem->total_kb = value;
        }
        else if (strcmp(key, "MemAvailable:") == 0)
        {
            mem->available_kb = value;
        }

        fgets(key, sizeof(key), fp);
    }

    fclose(fp);

    mem->used_kb =
        mem->total_kb - mem->available_kb;

    return 0;
}
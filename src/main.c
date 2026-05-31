#include <stdio.h>

#include "memory.h"

int main()
{
    MemoryInfo mem;

    if (get_memory_info(&mem) != 0)
    {
        printf("Failed to read memory info\n");
        return 1;
    }

    printf("Total Memory : %.2f GB\n",
           mem.total_kb / 1024.0 / 1024.0);

    printf("Used Memory  : %.2f GB\n",
           mem.used_kb / 1024.0 / 1024.0);

    printf("Free Memory  : %.2f GB\n",
           mem.available_kb / 1024.0 / 1024.0);

    return 0;
}
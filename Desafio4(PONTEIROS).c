int *buscaBinaria(int *arr, int n, int alvo)
{
    int *low = arr;
    int *high = arr + n - 1;

    while(low <= high)
    {
        int *mid = low + (high - low) / 2;

        if(*mid == alvo)
        {
            return mid;
        }

        if(alvo > *mid)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }

    return NULL;
}

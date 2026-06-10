size_t meu_strlen(const char *s)
{
    size_t tamanho = 0;

    while(*s)
    {
        tamanho++;
        s++;
    }

    return tamanho;
}

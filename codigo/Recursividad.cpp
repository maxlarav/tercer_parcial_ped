int EncontrarMaximo(int datos[], int i, int n)
{
    if (i == n - 1)
        return datos[i];

    int mayorResto = EncontrarMaximo(datos, i + 1, n);
    if (datos[i] > mayorResto)
        return datos[i];
    return mayorResto;
}

int main()
{
    int datos[] = {15, 8, 32, 21, 45, 12};
    int resultado = EncontrarMaximo(datos, 0, 6);
    return 0;
}
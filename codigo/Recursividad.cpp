int EncontrarMaximo(int datos[], int i, int n)
{
    if (i == n - 1)
        return datos[i];
    int mayorResto = EncontrarMaximo(datos, i + 1, n);

    if (datos[i] > mayorResto)
        return datos[i];
    return mayorResto;
}
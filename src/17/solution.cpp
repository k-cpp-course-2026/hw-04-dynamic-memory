int* concat(const int* a, int size_a, const int* b, int size_b) {
    int* arr = new int[size_a + size_b];
    for (int i =0;i<size_a;++i) {
        arr[i] = a[i];
    }
    for (int i = 0;i<size_b;++i) {
        arr[size_a + i] = b[i];
    }
    return arr;
}
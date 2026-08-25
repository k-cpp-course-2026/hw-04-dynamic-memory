int* erase(const int* arr, int size, int index){
    int* n_a = new int[size-1];
    for (int i = 0, j = 0; i < size; i++) {
        if (i == index) continue;
        n_a[j] = arr[i];
        j++;
    }
    return n_a;
}

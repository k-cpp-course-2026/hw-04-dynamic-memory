int* erase(const int* arr, int size, int index) {
    if (arr == nullptr || index < 0 || index >= size) {
        return nullptr;
    }
    int* temp = new int[size - 1];
    for (int i = 0, j = 0; i < size; ++i) {
        if (i != index) {
            temp[j++] = arr[i];
        }
    }
    return temp;
}
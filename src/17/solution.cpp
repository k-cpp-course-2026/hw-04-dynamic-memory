int* concat(const int* a, int size_a, const int* b, int size_b){
    int ful_size= size_a + size_b;
    int *mass= new int[ful_size];
    for (int i=0;i<size_a;i++) mass[i]=a[i];
    for (int i=0;i<size_b;i++) mass[i+size_a]=b[i];
    return mass;

}

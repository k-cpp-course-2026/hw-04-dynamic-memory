int* createArray(int size){
    int* p=new int[size];
    for (int i=0; i<size;i++){
        *(p+i)=0;
    }
    return p;
}

void clear_array(int* p) {
    delete[] p;
}

int* createNumber(int value){
    int *a = new int;
    *a = value;
    return a;
}

void clear_number(int* p){
    delete p;


}
